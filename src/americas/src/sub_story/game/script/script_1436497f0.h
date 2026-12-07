#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"

#define FD_SLOTS_class_146483930 FD_SLOTS_class_14647d350
struct class_146483930_vtbl { FD_SLOTS_class_146483930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483930_vtbl) == 32, "");
#define FD_FIELDS_class_146483930 FD_FIELDS_class_14647d350 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146483930 { union { struct class_146483930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483930 
#ifdef __cplusplus
void vf3(struct s_1402018a0_1 *a2, struct s_14004d4a0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483930) == 32, "");

struct class_146483930;

extern const uint8_t g_146483930[];

struct class_146483930 *sub_1436497f0(void);
void sub_143649830(uint64_t a1, struct class_146483930 *a2);

#ifdef __cplusplus
}
#endif
