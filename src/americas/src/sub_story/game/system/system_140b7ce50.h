#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b7d030_0 s_1403ae7e0_32
#define s_140b7d030_32 s_140040120_33

#define FD_SLOTS_class_146471368 \
    fn_t vf0;
struct class_146471368_vtbl { FD_SLOTS_class_146471368 } __attribute__((packed));
_Static_assert(sizeof(struct class_146471368_vtbl) == 8, "");
#define FD_FIELDS_class_146471368 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[12]; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_146471368 { union { struct class_146471368_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146471368 
#ifdef __cplusplus
struct class_146471368 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146471368) == 40, "");
#define s_140b7ce50_32 class_146628a10

struct class_14646e7e0;
struct class_14646e990;
struct s_1403ae7e0_32;

extern const uint8_t g_14646e7e0[];
extern const uint8_t g_14646e990[];

void sub_140b7d030(struct s_140b7d030_0 *a1);

#ifdef __cplusplus
}
#endif
