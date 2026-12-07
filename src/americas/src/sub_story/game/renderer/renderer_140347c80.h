#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c3d80_0 s_1401167c0_0
#define s_1401167c0_0 s_140003fc0_0

#define FD_SLOTS_class_1465ec0c0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1465ec0c0_vtbl { FD_SLOTS_class_1465ec0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec0c0_vtbl) == 128, "");
#define FD_FIELDS_class_1465ec0c0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32;
struct class_1465ec0c0 { union { struct class_1465ec0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ec0c0 
#ifdef __cplusplus
int8_t vf3(struct s_14007a7f0_2 *a2, void *a3, uint8_t a4); struct class_1465ec0c0 * ctor(); struct class_1465ec0c0 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf10(); uint64_t vf11(); uint64_t vf14(); uint64_t vf2(struct s_1403ca280_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5); uint64_t vf4(struct s_144fc2d90_1 *a2); uint64_t vf6(uint64_t a2); uint64_t vf8(); uint64_t vf9(uint8_t a2); void vf5(struct s_145074600_1 *a2, uint64_t a3); void vf7(struct s_1452273c0_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec0c0) == 28, "");

struct class_1465ec0c0;
struct s_140003fc0_0;

uint64_t sub_140347c90(struct s_1404c3d80_0 *a1);

#ifdef __cplusplus
}
#endif
