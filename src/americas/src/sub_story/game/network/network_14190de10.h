#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14190de10_2 s_14112f7d0_2
#define s_14190de10_32 s_140001440_32
#define s_14190de10_34 s_140007210_32

#define FD_SLOTS_class_1465ca6a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465ca6a0_vtbl { FD_SLOTS_class_1465ca6a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca6a0_vtbl) == 48, "");
#define FD_FIELDS_class_1465ca6a0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1465ca7c0 *f0x8_p; }; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465ca6a0 { union { struct class_1465ca6a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca6a0 
#ifdef __cplusplus
int32_t vf5(uint64_t a2, struct s_14112f7d0_2 *a3); struct class_1465ca6a0 * ctor(struct class_1465ca7c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca6a0) == 32, "");
struct s_14190de10_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190de10_33) == 24, "");

struct class_1465ca6a0;
struct s_14112f7d0_2;


#ifdef __cplusplus
}
#endif
