#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"

#define FD_SLOTS_class_146192020 FD_SLOTS_class_146194e20
struct class_146192020_vtbl { FD_SLOTS_class_146192020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146192020_vtbl) == 16, "");
#define FD_FIELDS_class_146192020 FD_FIELDS_class_146194e20 \
    uint32_t f0x90_32; \
    uint8_t f0x94_8; \
    uint8_t _pad_0x95[11];
struct class_146192020 { union { struct class_146192020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146192020 
#ifdef __cplusplus
int32_t vf1(struct s_141399810_0 *a2); struct class_146192020 * ctor(uint32_t a2, struct s_1400056a0_0 *a3); struct class_146192020 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146192020) == 160, "");

void sub_141cfc360(void);

#ifdef __cplusplus
}
#endif
