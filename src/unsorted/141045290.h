#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410452e0_1 s_14002cd70_41
#define s_141045330_1 s_14002cd70_41
#define s_141045380_1 s_140005030_32
#define s_144f1f360_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0
#define s_1450ec120_0 s_14016cf40_0

struct s_141045290_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045290_1) == 72, "");
struct s_141045380_0 {
    uint8_t _pad_0x0[356];
    uint32_t f0x164_32;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045380_0) == 364, "");

struct s_141045290_1;
struct s_14002cd70_41;
struct s_14002cd70_41;
struct s_141045380_0;
struct s_140005030_32;
struct s_140015390_0;
struct s_140015390_0;

void sub_141045290(struct s_1450ec120_0 *a1, struct s_141045290_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_1410452e0(struct s_144f1f360_0 *a1, struct s_1410452e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_141045330(struct s_144f1f360_0 *a1, struct s_141045330_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
float sub_141045380(struct s_141045380_0 *a1, struct s_141045380_1 *a2);

#ifdef __cplusplus
}
#endif
