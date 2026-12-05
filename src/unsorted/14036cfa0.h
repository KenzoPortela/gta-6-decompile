#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14036cfa0_1 s_140003340_34
#define s_14036d120_0 s_14036d050_0
#define s_14036d0c0_2 s_140007b80_0
#define s_14036d120_1 s_140003340_34
#define s_14036d190_0 s_140003fc0_0
#define s_14036d190_32 s_1400189b0_35

struct s_14036cfa0_0 {
    uint8_t _pad_0x0[912];
    uint32_t f0x390_32;
    uint32_t f0x394_32;
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036cfa0_0) == 928, "");
struct s_14036d050_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036d050_0) == 67, "");

struct s_14036cfa0_0;
struct s_140003340_34;
struct s_14036d050_0;
struct s_140007b80_0;
struct s_14036d050_0;
struct s_140003340_34;
struct s_140003fc0_0;

void sub_14036cfa0(struct s_14036cfa0_0 *a1, struct s_14036cfa0_1 *a2);
void sub_14036d050(struct s_14036d050_0 *a1, struct s_14036d120_1 *a2);
void sub_14036d0c0(uint32_t a1, void *a2, struct s_14036d0c0_2 *a3);
void sub_14036d120(struct s_14036d120_0 *a1, struct s_14036d120_1 *a2);
void sub_14036d190(struct s_14036d190_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
