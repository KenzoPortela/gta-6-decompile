#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_1406ec630_33 s_1406ec580_32

#define FD_SLOTS_class_1466469a0 FD_SLOTS_class_146647b40
struct class_1466469a0_vtbl { FD_SLOTS_class_1466469a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466469a0_vtbl) == 32, "");
#define FD_FIELDS_class_1466469a0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[16]; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[56]; \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[3]; \
            uint32_t f0x64_32; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[84]; \
            uint64_t f0x64_64; \
        }; \
    };
struct class_1466469a0 { union { struct class_1466469a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466469a0 
#ifdef __cplusplus
struct class_1465c0410 * vf1(); struct class_1466469a0 * ctor(); struct class_1466469a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466469a0) == 112, "");
struct s_1406ec630_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[372];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec630_32) == 488, "");
#define s_1406ec630_0 class_1465bfbc0

struct class_1465be180;

void sub_1406ec630(struct class_1465be180 *a1);

#ifdef __cplusplus
}
#endif
