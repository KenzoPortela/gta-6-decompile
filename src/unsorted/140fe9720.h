#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fe9720_3 s_140143bb0_42
#define s_140fe97c0_1 s_140003340_34
#define s_140fe97c0_3 s_140143bb0_42
#define s_140fe97c0_32 s_140003fc0_36

#define FD_SLOTS_class_14633db90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14633db90_vtbl { FD_SLOTS_class_14633db90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633db90_vtbl) == 24, "");
#define FD_FIELDS_class_14633db90 \
    uint64_t f0x8_64;
struct class_14633db90 { union { struct class_14633db90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633db90 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633db90) == 16, "");
struct s_140fe97c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint16_t f0x7c_16;
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe97c0_0) == 127, "");

struct s_1405f0ff0_0;
struct s_140143bb0_42;
struct s_140fe97c0_0;
struct s_140003340_34;
struct s_140143bb0_42;

extern const uint8_t g_14633db90[];
extern uint8_t g_1498fa7d0[];
extern uint64_t g_1498fa7d8;

uint64_t sub_140fe9720(struct s_1405f0ff0_0 *a1, void *a2, void *a3, struct s_140fe9720_3 *a4);
struct s_140fe97c0_0 *sub_140fe97c0(struct s_140fe97c0_0 *a1, struct s_140fe97c0_1 *a2, uint32_t a3, struct s_140fe97c0_3 *a4);

#ifdef __cplusplus
}
#endif
