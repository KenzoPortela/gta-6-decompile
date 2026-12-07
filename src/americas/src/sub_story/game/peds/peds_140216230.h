#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402165a0_32 s_140034e90_1
#define s_140216230_1 s_140001440_32
#define s_140216230_2 s_1402018a0_1
#define s_1402165a0_0 s_140216230_2
#define s_140216230_32 s_140014250_35
#define s_140216230_34 s_140001140_32
#define s_140216230_36 s_140019090_34
#define s_144e3f3b0_1 s_140075a70_38

struct s_140216230_3 {
    uint8_t _pad_0x0[432];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[4];
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[4];
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[4];
    uint32_t f0x1e4_32;
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[4];
    uint32_t f0x1f4_32;
    uint64_t f0x1f8_64;
    uint32_t f0x200_32;
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140216230_3) == 517, "");
struct s_140216230_33 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140216230_33) == 472, "");
struct s_140216230_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140216230_35) == 144, "");

struct class_146484200;
struct s_140001440_32;
struct s_1402018a0_1;
struct s_140216230_3;
struct s_1402018a0_1;
struct s_140075a70_38;

void sub_1402165a0(struct s_1402165a0_0 *a1, void *a2, struct s_144e3f3b0_1 *a3);

#ifdef __cplusplus
}
#endif
