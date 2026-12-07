#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142372e20_0 s_142372a30_0
#define s_142373050_0 s_142372a30_0
#define s_142373120_0 s_142372a30_0
#define s_1423731c0_0 s_142372a30_0

#define FD_SLOTS_class_1461c0200 \
    fn_t vf0;
struct class_1461c0200_vtbl { FD_SLOTS_class_1461c0200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c0200_vtbl) == 8, "");
#define FD_FIELDS_class_1461c0200 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[8]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[16]; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[16]; \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[32]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[44];
struct class_1461c0200 { union { struct class_1461c0200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c0200 
#ifdef __cplusplus
struct class_1461c0200 * ctor(void *a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c0200) == 160, "");
struct s_142372a30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142372a30_0) == 60, "");

struct class_1461c0200;
struct s_142372a30_0;
struct s_142372a30_0;
struct s_142372a30_0;
struct s_142372a30_0;
struct s_142372a30_0;

extern uint32_t g_14751b184;
extern uint8_t g_14751b1a0[];

void sub_142372810(uint32_t a1);
void *sub_142372a30(struct s_142372a30_0 *a1);
struct class_1461c0200 *sub_142372e20(struct s_142372e20_0 *a1);
struct class_1461c0200 *sub_142373050(struct s_142373050_0 *a1);
struct class_1461c0200 *sub_142373120(struct s_142373120_0 *a1);
struct class_1461c0200 *sub_1423731c0(struct s_1423731c0_0 *a1);

#ifdef __cplusplus
}
#endif
