#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b9e7f0_32 s_140001550_32
#define s_143b9e7f0_33 s_140003a10_33
#define s_143b9e7f0_34 s_140003fc0_33

#define FD_SLOTS_class_1465337a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465337a0_vtbl { FD_SLOTS_class_1465337a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465337a0_vtbl) == 56, "");
#define FD_FIELDS_class_1465337a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465337a0 { union { struct class_1465337a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465337a0 
#ifdef __cplusplus
uint64_t vf4(struct s_143b9e880_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465337a0) == 24, "");

struct class_1465337a0;

extern const uint8_t g_1465337a0[];

void sub_143b9e7f0(uint64_t a1, struct class_1465337a0 *a2);

#ifdef __cplusplus
}
#endif
