#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cda9d0_1 s_1400016d0_33
#define s_140cdaad0_0 s_1400016d0_33
#define s_140cdaa80_35 s_140293fa0_33
#define s_140cdaad0_32 s_140082570_33
#define s_140cdaad0_34 s_1400b3140_34
#define s_140cdaad0_35 s_14006a130_0
#define s_140cdaad0_36 s_140a38ed0_53

struct s_140cdaa80_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdaa80_32) == 40, "");
struct s_140cdaa80_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdaa80_33) == 48, "");
struct s_140cdaa80_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdaa80_34) == 24, "");
struct s_140cdaad0_33 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdaad0_33) == 4272, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_140cda9d0(void *a1, struct s_140cda9d0_1 *a2);
int32_t sub_140cdaa40(uint32_t a1, uint32_t a2);
int8_t sub_140cdaa80(void *a1, uint32_t a2);
void *sub_140cdaac0(void *a1, uint32_t a2);
int8_t sub_140cdaad0(struct s_140cdaad0_0 *a1);

#ifdef __cplusplus
}
#endif
