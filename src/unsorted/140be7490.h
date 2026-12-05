#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be7490_32 s_14003d350_38

#define FD_SLOTS_class_1465d8710 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d8710_vtbl { FD_SLOTS_class_1465d8710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8710_vtbl) == 72, "");
#define FD_FIELDS_class_1465d8710 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d8710 { union { struct class_1465d8710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d8710 
#ifdef __cplusplus
uint64_t vf1(struct s_140be7490_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8710) == 16, "");
struct s_140be7490_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be7490_1) == 24, "");
#define s_140be7490_33 class_146628a10

struct class_1465cedc0;
struct class_1465d8710;
struct s_140be7490_1;

extern const uint8_t g_1465cedc0[];


#ifdef __cplusplus
}
#endif
