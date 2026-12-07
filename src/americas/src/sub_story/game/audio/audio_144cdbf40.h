#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cdbf40_0 s_14002d460_32
#define s_144cdbf80_1 s_14002cd70_41
#define s_144cdbfc0_0 s_14002d460_32
#define s_144cdbfc0_32 s_144cdbf40_32
#define s_144cdc000_1 s_14002cd70_41
#define s_144cdc040_0 s_14002d460_32
#define s_144cdc040_32 s_1421c71d0_32
#define s_144cdc080_1 s_14002cd70_41
#define s_144cdc0c0_0 s_14002d460_32
#define s_144cdc100_1 s_14002cd70_41
#define s_144cdc140_0 s_14002d460_32
#define s_144cdc140_32 s_144cdbf40_32
#define s_144cdc180_1 s_14002cd70_41
#define s_144cdc1c0_0 s_14002d460_32
#define s_144cdc1c0_32 s_144cdbf40_32
#define s_144cdc200_1 s_14002cd70_41
#define s_144cdc240_0 s_14002d460_32
#define s_144cdc240_32 s_144cdbf40_32
#define s_144cdc280_0 s_14002d460_32
#define s_144cdc280_32 s_140467d40_0
#define s_144e62380_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0
#define s_1450b3ee0_0 s_140015390_0

struct s_144cdbf40_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cdbf40_1) == 72, "");
struct s_144cdbf40_32 {
    uint8_t _pad_0x0[1534];
    uint8_t f0x5fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cdbf40_32) == 1535, "");
struct s_144cdbfc0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cdbfc0_1) == 72, "");
struct s_144cdc040_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cdc040_1) == 72, "");
struct s_144cdc0c0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cdc0c0_1) == 72, "");
struct s_144cdc0c0_32 {
    uint8_t _pad_0x0[1492];
    uint32_t f0x5d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cdc0c0_32) == 1496, "");
struct s_144cdc140_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cdc140_1) == 72, "");
struct s_144cdc1c0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cdc1c0_1) == 72, "");
struct s_144cdc240_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cdc240_1) == 72, "");
struct s_144cdc280_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cdc280_1) == 72, "");

struct s_14002d460_32;
struct s_144cdbf40_1;
struct s_14002cd70_41;
struct s_14002d460_32;
struct s_144cdbfc0_1;
struct s_14002cd70_41;
struct s_14002d460_32;
struct s_144cdc040_1;
struct s_14002cd70_41;
struct s_14002d460_32;
struct s_144cdc0c0_1;
struct s_14002cd70_41;
struct s_14002d460_32;
struct s_144cdc140_1;
struct s_14002cd70_41;
struct s_14002d460_32;
struct s_144cdc1c0_1;
struct s_14002cd70_41;
struct s_14002d460_32;
struct s_144cdc240_1;
struct s_14002d460_32;
struct s_144cdc280_1;
struct s_140015390_0;
struct s_140015390_0;

void sub_144cdbf40(struct s_144cdbf40_0 *a1, struct s_144cdbf40_1 *a2, uint32_t a3);
void sub_144cdbf80(struct s_144e62380_0 *a1, struct s_144cdbf80_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_144cdbfc0(struct s_144cdbfc0_0 *a1, struct s_144cdbfc0_1 *a2, uint32_t a3);
__regs_t sub_144cdc000(struct s_1450b3ee0_0 *a1, struct s_144cdc000_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_144cdc040(struct s_144cdc040_0 *a1, struct s_144cdc040_1 *a2, uint32_t a3);
__regs_t sub_144cdc080(struct s_1450b3ee0_0 *a1, struct s_144cdc080_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_144cdc0c0(struct s_144cdc0c0_0 *a1, struct s_144cdc0c0_1 *a2, uint32_t a3);
void sub_144cdc100(struct s_144e62380_0 *a1, struct s_144cdc100_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_144cdc140(struct s_144cdc140_0 *a1, struct s_144cdc140_1 *a2, uint32_t a3);
void sub_144cdc180(struct s_144e62380_0 *a1, struct s_144cdc180_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_144cdc1c0(struct s_144cdc1c0_0 *a1, struct s_144cdc1c0_1 *a2, uint32_t a3);
void sub_144cdc200(struct s_144e62380_0 *a1, struct s_144cdc200_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_144cdc240(struct s_144cdc240_0 *a1, struct s_144cdc240_1 *a2, uint32_t a3);
void sub_144cdc280(struct s_144cdc280_0 *a1, struct s_144cdc280_1 *a2, uint32_t a3);
int8_t sub_144cdc2c0(uint32_t a1);
int8_t sub_144cdc2d0(uint32_t a1);
int8_t sub_144cdc2e0(uint32_t a1);
int8_t sub_144cdc2f0(uint32_t a1);
int8_t sub_144cdc300(uint32_t a1);
int8_t sub_144cdc310(uint32_t a1);
int8_t sub_144cdc320(uint32_t a1);
int8_t sub_144cdc330(uint32_t a1);
int8_t sub_144cdc340(uint32_t a1);
int8_t sub_144cdc350(uint32_t a1);

#ifdef __cplusplus
}
#endif
