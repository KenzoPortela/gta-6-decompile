#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140b0af20.h"

#define FD_SLOTS_class_14669f9b0 FD_SLOTS_class_14669fae0
struct class_14669f9b0_vtbl { FD_SLOTS_class_14669f9b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669f9b0_vtbl) == 88, "");
#define FD_FIELDS_class_14669f9b0 FD_FIELDS_class_14669fae0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[8]; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[16];
struct class_14669f9b0 { union { struct class_14669f9b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669f9b0 
#ifdef __cplusplus
int32_t vf1(struct s_140001140_32 *a2); struct class_14669f9b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669f9b0) == 64, "");

extern const uint8_t g_14669f9b0[];

uint64_t sub_1448dd0b0(void);

#ifdef __cplusplus
}
#endif
