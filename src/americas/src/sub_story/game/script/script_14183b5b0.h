#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14183b710_33 s_140086640_32
#define s_14183b710_37 s_140086640_33
#define s_14183b710_36 s_14019cdd0_0
#define s_14183b5b0_32 s_14159ca60_0
#define s_14183b6d0_32 s_14001b020_1
#define s_14183b710_32 s_1400535c0_34
#define s_14183b710_34 s_140026830_32
#define s_14183b710_35 s_1402652e0_34
#define s_14183b710_38 s_140218410_32

struct s_14183b5b0_0 {
    uint8_t _pad_0x0[1512];
    uint64_t f0x5e8_64;
    uint8_t _pad_0x5f0[4];
    uint8_t f0x5f4_8;
    uint8_t _pad_0x5f5[11];
    uint64_t f0x600_64;
    uint8_t f0x608_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b5b0_0) == 1545, "");
struct s_14183b6d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b6d0_0) == 44, "");
struct s_14183b710_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1016];
    uint64_t f0x428_64;
    uint8_t _pad_0x430[608];
    uint64_t f0x690_64;
    uint8_t _pad_0x698[24];
    uint32_t f0x6b0_32;
    uint8_t _pad_0x6b4[8];
    uint32_t f0x6bc_32;
    uint8_t f0x6c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b710_0) == 1729, "");
struct s_14183b710_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b710_1) == 44, "");
struct s_14183b710_39 {
    uint8_t _pad_0x0[578];
    uint8_t f0x242_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b710_39) == 579, "");
struct s_14183b710_40 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b710_40) == 136, "");

struct s_14183b5b0_0;
struct s_14183b6d0_0;
struct s_14183b710_0;
struct s_14183b710_1;

void sub_14183b5b0(struct s_14183b5b0_0 *a1);
struct s_14183b6d0_0 *sub_14183b6d0(struct s_14183b6d0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6);
void sub_14183b710(struct s_14183b710_0 *a1, struct s_14183b710_1 *a2);

#ifdef __cplusplus
}
#endif
