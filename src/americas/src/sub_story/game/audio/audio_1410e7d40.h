#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410e7d40_1 s_14001cf20_0
#define s_1410e7d40_33 s_1400019e0_34

#define FD_SLOTS_class_1463feaf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463feaf0_vtbl { FD_SLOTS_class_1463feaf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463feaf0_vtbl) == 72, "");
#define FD_FIELDS_class_1463feaf0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463feaf0 { union { struct class_1463feaf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463feaf0 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463feaf0 * ctor(struct class_1463feaf0 *a2); struct class_1463feaf0 * ctor_2(); struct class_1463feaf0 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463feaf0) == 16, "");
#define s_1410e7d40_32 class_146628a10

struct class_1463feaf0;
struct s_14001cf20_0;

extern uint64_t g_14875e2f0;


#ifdef __cplusplus
}
#endif
