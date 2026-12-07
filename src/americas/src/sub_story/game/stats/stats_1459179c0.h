#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459179c0_1 s_140a7ba40_1
#define s_1459179c0_32 s_140014c20_0
#define s_1459179c0_33 s_140014c60_34
#define s_1459179c0_35 s_140003fc0_36

#define FD_SLOTS_class_1465d6470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465d6470_vtbl { FD_SLOTS_class_1465d6470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6470_vtbl) == 88, "");
#define FD_FIELDS_class_1465d6470 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;
struct class_1465d6470 { union { struct class_1465d6470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d6470 
#ifdef __cplusplus
int8_t vf4(struct s_140a7ba40_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6470) == 24, "");
struct s_1459179c0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459179c0_34) == 56, "");

struct class_1465d6470;
struct s_140a7ba40_1;

void *sub_145917a70(uint64_t a1);
int8_t sub_145917aa0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
