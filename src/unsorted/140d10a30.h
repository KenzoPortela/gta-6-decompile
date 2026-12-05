#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d10a30_1 s_1400016d0_33
#define s_140d10e50_1 s_1400016d0_33
#define s_140d11020_0 s_1400016d0_33
#define s_140d110c0_0 s_1400016d0_33
#define s_140d10a30_0 s_14026c9d0_0
#define s_140d10e50_0 s_14026c9d0_0
#define s_140d10a30_32 s_140aa8ce0_39
#define s_140d110c0_32 s_1400095a0_32
#define s_140d110c0_37 s_140100c00_39
#define s_140066b50_0 s_14004d4a0_0
#define s_1452c44c0_0 s_1400016d0_33

struct s_140d110c0_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d110c0_33) == 152, "");
struct s_140d110c0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d110c0_34) == 40, "");
struct s_140d110c0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d110c0_35) == 48, "");
struct s_140d110c0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d110c0_36) == 24, "");

struct s_14004d4a0_0;
struct s_14026c9d0_0;
struct s_1400016d0_33;
struct s_14026c9d0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1463d8e5c[];

void sub_140d10a30(struct s_140d10a30_0 *a1, struct s_140d10a30_1 *a2);
void sub_140d10e50(struct s_140d10e50_0 *a1, struct s_140d10e50_1 *a2, struct s_140066b50_0 *a3);
int32_t sub_140d11020(struct s_140d11020_0 *a1);
int32_t sub_140d11070(struct s_1452c44c0_0 *a1);
int32_t sub_140d110c0(struct s_140d110c0_0 *a1, uint32_t a2);
int32_t sub_140d11480(uint32_t a1);
float sub_140d11490(uint128_t a1, float a2);

#ifdef __cplusplus
}
#endif
