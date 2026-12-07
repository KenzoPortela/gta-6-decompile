#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144370680_0 s_140829800_32
#define s_144370680_2 s_1400535c0_34
#define s_144370c90_1 s_144370680_2
#define s_144370720_0 s_1400056a0_0
#define s_1443708f0_0 s_144370720_0
#define s_144370720_1 s_1400155c0_1
#define s_144370ab0_32 s_1401a0620_0
#define s_144370c90_32 s_1401a0620_0
#define s_144370df0_0 s_140218d80_34
#define s_144370df0_33 s_1407aa9b0_32
#define s_144370df0_34 s_1400189b0_35
#define s_144370df0_35 s_1400189b0_35
#define s_144370df0_36 s_1400189b0_35
#define s_144371110_1 s_1400535c0_34
#define s_144371110_32 s_140829800_32
#define s_144371240_33 s_1400189b0_35
#define s_144371240_34 s_1400189b0_35
#define s_144371240_35 s_1400189b0_35
#define s_144371240_36 s_1400189b0_35
#define s_144371240_37 s_1400189b0_35
#define s_144371240_38 s_1400189b0_35

struct s_144370ab0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144370ab0_0) == 16, "");
struct s_144370c00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144370c00_0) == 16, "");
struct s_144370c90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144370c90_0) == 16, "");
struct s_144370df0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint16_t f0x40_16;
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144370df0_32) == 67, "");
struct s_144371110_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144371110_0) == 12, "");
struct s_1443711c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443711c0_0) == 12, "");
struct s_144371240_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144371240_0) == 16, "");
struct s_144371240_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[32];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint8_t f0x42_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[40];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144371240_32) == 67, "");

struct s_140829800_32;
struct s_1400535c0_34;
struct s_1400056a0_0;
struct s_1400155c0_1;
struct s_1400056a0_0;
struct s_144370ab0_0;
struct s_144370c00_0;
struct s_144370c90_0;
struct s_1400535c0_34;
struct s_140218d80_34;
struct s_144371110_0;
struct s_1400535c0_34;
struct s_1443711c0_0;
struct s_144371240_0;

void sub_144370680(struct s_144370680_0 *a1, uint32_t a2, struct s_144370680_2 *a3);
void sub_144370720(struct s_144370720_0 *a1, struct s_144370720_1 *a2, void *a3);
void sub_1443708f0(struct s_1443708f0_0 *a1, uint32_t a2);
int32_t sub_144370ab0(struct s_144370ab0_0 *a1, void *a2);
int32_t sub_144370c00(struct s_144370c00_0 *a1, void *a2);
int32_t sub_144370c90(struct s_144370c90_0 *a1, struct s_144370c90_1 *a2);
void sub_144370df0(struct s_144370df0_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_144371110(struct s_144371110_0 *a1, struct s_144371110_1 *a2);
int32_t sub_1443711c0(struct s_1443711c0_0 *a1, void *a2);
void sub_144371240(struct s_144371240_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
