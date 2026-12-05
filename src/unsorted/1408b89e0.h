#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b8a40_1 s_14002cd70_41
#define s_1408b8a90_1 s_14002cd70_41
#define s_144f1f360_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1408b89e0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b89e0_1) == 72, "");
struct s_1408b8ae0_0 {
    uint8_t _pad_0x0[3472];
    uint32_t f0xd90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8ae0_0) == 3476, "");

struct s_1408b89e0_1;
struct s_14002cd70_41;
struct s_14002cd70_41;
struct s_1408b8ae0_0;
struct s_144781ee0_0;
struct s_140015390_0;

__regs_t sub_1408b89e0(struct s_144781ee0_0 *a1, struct s_1408b89e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_1408b8a30(struct s_144781ee0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_1408b8a40(struct s_144f1f360_0 *a1, struct s_1408b8a40_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_1408b8a90(struct s_144f1f360_0 *a1, struct s_1408b8a90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_1408b8ae0(struct s_1408b8ae0_0 *a1, uint32_t a2);
uint128_t sub_1408b8af0(void *a1, void *a2);
uint128_t sub_1408b8b00(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
