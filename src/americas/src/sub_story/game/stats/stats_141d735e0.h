#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_146646ea0 FD_SLOTS_class_146647b40
struct class_146646ea0_vtbl { FD_SLOTS_class_146646ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646ea0_vtbl) == 32, "");
#define FD_FIELDS_class_146646ea0 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146646ea0 { union { struct class_146646ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646ea0 
#ifdef __cplusplus
struct class_1465b9b80 * vf1(); struct class_146646ea0 * ctor(); struct class_146646ea0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646ea0) == 48, "");

struct class_1465be6c0;
struct class_146646ea0;

extern const uint8_t g_1465be6c0[];


#ifdef __cplusplus
}
#endif
