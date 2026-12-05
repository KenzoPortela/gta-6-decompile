#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/142571370.h"
#define s_1403445f0_1 s_140004220_32
#define s_140344640_0 s_14016fd00_40
#define s_140344660_33 s_140344660_32
#define s_140344660_34 s_140344660_32
#define s_140344660_35 s_140344660_32

#define FD_SLOTS_class_1465262a8 FD_SLOTS_class_1461fd3d0
struct class_1465262a8_vtbl { FD_SLOTS_class_1465262a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465262a8_vtbl) == 16, "");
#define FD_FIELDS_class_1465262a8 FD_FIELDS_class_1461fd3d0
struct class_1465262a8 { union { struct class_1465262a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465262a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465262a8) == 40, "");
struct s_140344660_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140344660_32) == 56, "");
#define s_140344660_0 class_1465262a8

struct class_1465262a8;
struct s_140004220_32;
struct s_14016fd00_40;

int32_t sub_1403445f0(struct class_1465262a8 *a1, struct s_1403445f0_1 *a2);
void sub_140344640(struct s_140344640_0 *a1, void *a2);
void *sub_140344660(struct class_1465262a8 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
