#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1400093e0.h"
#define s_14067ae20_32 s_140001440_32
#define s_14067aec0_0 s_1401514d0_33
#define s_14067aed0_32 s_140147450_32

#define FD_SLOTS_class_1465460e0 FD_SLOTS_class_1461ae0e0
struct class_1465460e0_vtbl { FD_SLOTS_class_1465460e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465460e0_vtbl) == 24, "");
#define FD_FIELDS_class_1465460e0 FD_FIELDS_class_1461ae0e0
struct class_1465460e0 { union { struct class_1465460e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465460e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465460e0) == 212, "");
struct s_14067ad80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067ad80_0) == 16, "");
struct s_14067ad80_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067ad80_32) == 16, "");
struct s_14067ae20_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067ae20_0) == 160, "");
struct s_14067ae20_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067ae20_1) == 12, "");
struct s_14067ae20_16 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067ae20_16) == 84, "");
struct s_14067ae20_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[36];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067ae20_33) == 128, "");
struct s_14067ae20_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067ae20_34) == 128, "");
struct s_14067af20_0 {
    uint8_t _pad_0x0[2488];
    uint64_t f0x9b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067af20_0) == 2496, "");

struct class_1465460e0;
struct s_14067ad80_0;
struct s_14067ae20_0;
struct s_14067ae20_1;
struct s_14067ae20_16;
struct s_1401514d0_33;
struct s_14067af20_0;

extern const uint8_t g_1465460e0[];

void sub_14067ad80(struct s_14067ad80_0 *a1);
uint64_t sub_14067ae10(struct s_14067ae20_0 *a1, struct s_14067ae20_1 *a2);
struct s_14067ae20_16 *sub_14067ae20(struct s_14067ae20_0 *a1, struct s_14067ae20_1 *a2);
void *sub_14067aec0(struct s_14067aec0_0 *a1);
int8_t sub_14067aed0(uint32_t a1);
struct class_1465460e0 *sub_14067af20(struct s_14067af20_0 *a1);

#ifdef __cplusplus
}
#endif
