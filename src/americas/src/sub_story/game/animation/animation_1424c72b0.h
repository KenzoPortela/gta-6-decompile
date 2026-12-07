#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424c7600_0 s_1400016d0_33
#define s_1424c7600_32 s_1401f16c0_32
#define s_1424c7420_1 s_141658450_0
#define s_1424c72c0_33 s_141658450_1
#define s_1424c75a0_0 s_141658450_32
#define s_1424c7420_32 s_140040120_33
#define s_1424c7420_34 s_14003aff0_32
#define s_140665a50_0 s_1401ef860_0
#define s_140fccfe0_0 s_1400016d0_33

struct s_1424c72c0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c72c0_32) == 10, "");
struct s_1424c7420_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c7420_33) == 16, "");

struct s_1401ef860_0;
struct s_1400016d0_33;
struct s_140fccfe0_1;
struct s_141658450_0;
struct s_141658450_32;
struct s_1400016d0_33;

void sub_1424c72b0(struct s_140665a50_0 *a1, void *a2);
int32_t sub_1424c72c0(struct s_140fccfe0_0 *a1, struct s_140fccfe0_1 *a2, void *a3, uint32_t a4);
void sub_1424c7420(void *a1, struct s_1424c7420_1 *a2);
void sub_1424c75a0(struct s_1424c75a0_0 *a1, uint32_t a2);
int32_t sub_1424c7600(struct s_1424c7600_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
