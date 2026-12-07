#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f97b0_32 s_141140650_0
#define s_1427f9520_32 s_141859f30_0
#define s_1427f90a0_0 s_1427d1200_0
#define s_1427f9260_0 s_1427d1200_0
#define s_1427f93a0_0 s_1427d1200_0
#define s_1427f9520_0 s_1427d1200_0
#define s_1427f9260_32 s_1407c7bb0_34
#define s_1427f9520_33 s_1427f9260_32
#define s_1427f93a0_1 s_140001550_33

struct s_1427f9520_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f9520_34) == 12, "");
struct s_1427f9520_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4892];
    uint32_t f0x1324_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f9520_35) == 4904, "");

struct s_1427d1200_0;
struct s_1427d1200_0;
struct s_1427d1200_0;
struct s_140001550_33;
struct s_1427d1200_0;

extern const uint8_t g_1462f3970[];

void sub_1427f90a0(struct s_1427f90a0_0 *a1);
void sub_1427f9260(struct s_1427f9260_0 *a1, uint32_t a2);
void sub_1427f93a0(struct s_1427f93a0_0 *a1, struct s_1427f93a0_1 *a2);
void sub_1427f9520(struct s_1427f9520_0 *a1);
void sub_1427f97b0(uint32_t a1, void *a2, void *a3);
void *sub_1427f9840(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
