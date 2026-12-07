#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14478ae70_0 s_14002d460_32
#define s_14478ae90_0 s_14002d460_32
#define s_14478aeb0_0 s_14002d460_32
#define s_14478aeb0_1 s_14008e140_35
#define s_14478aee0_32 s_1400668b0_32
#define s_14478af40_0 s_1400189b0_35
#define s_14478afa0_1 s_14008e140_35
#define s_14478afb0_32 s_1400189b0_35
#define s_14478b020_1 s_14008e140_35
#define s_14478b050_0 s_14002d460_32
#define s_144782600_0 s_140034d40_0
#define s_144e98c80_0 s_140015390_0
#define s_144ede720_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_14478ae70_1 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478ae70_1) == 216, "");
struct s_14478ae90_1 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478ae90_1) == 240, "");
struct s_14478aee0_0 {
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478aee0_0) == 1776, "");
struct s_14478aee0_1 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478aee0_1) == 224, "");
struct s_14478af40_1 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478af40_1) == 240, "");
struct s_14478afb0_1 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478afb0_1) == 240, "");
struct s_14478b050_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478b050_1) == 96, "");

struct s_140034d40_0;
struct s_14002d460_32;
struct s_14478ae70_1;
struct s_14002d460_32;
struct s_14478ae90_1;
struct s_14002d460_32;
struct s_14008e140_35;
struct s_14478aee0_0;
struct s_14478aee0_1;
struct s_1400189b0_35;
struct s_14478af40_1;
struct s_14008e140_35;
struct s_14478afb0_1;
struct s_14008e140_35;
struct s_14002d460_32;
struct s_14478b050_1;
struct s_140015390_0;
struct s_140015390_0;
#define s_144ff22e0_0 class_14633ce90
struct class_14633ce90;

void sub_14478ae70(struct s_14478ae70_0 *a1, struct s_14478ae70_1 *a2, uint32_t a3);
void sub_14478ae90(struct s_14478ae90_0 *a1, struct s_14478ae90_1 *a2, uint32_t a3);
void sub_14478aeb0(struct s_14478aeb0_0 *a1, struct s_14478aeb0_1 *a2, uint32_t a3);
void sub_14478aed0(struct s_144782600_0 *a1, uint32_t a2, struct s_144ff22e0_0 *a3);
__regs_t sub_14478aee0(struct s_14478aee0_0 *a1, struct s_14478aee0_1 *a2);
uint64_t sub_14478af40(struct s_14478af40_0 *a1, struct s_14478af40_1 *a2);
int32_t sub_14478afa0(void *a1, struct s_14478afa0_1 *a2);
uint64_t sub_14478afb0(struct s_144e98c80_0 *a1, struct s_14478afb0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int32_t sub_14478b020(struct s_144ede720_0 *a1, struct s_14478b020_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_14478b050(struct s_14478b050_0 *a1, struct s_14478b050_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
