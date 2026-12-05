#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de3af0_1 s_140001550_33
#define s_140de3cb0_1 s_140de3af0_1
#define s_140de3c80_0 s_1400c87d0_33
#define s_140de3c80_1 s_1401cbc20_1
#define s_140de3cb0_33 s_140d8cef0_41
#define s_140de3eb0_1 s_1401cbc20_1
#define s_140de3f30_0 s_14007bb30_1
#define s_140de3fd0_0 s_140003a10_33
#define s_140de3fd0_1 s_1401cbc20_1

struct s_140de3af0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[127];
    uint32_t f0x83_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3af0_0) == 135, "");
struct s_140de3cb0_32 {
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    uint8_t _pad_0x9[4];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3cb0_32) == 14, "");
struct s_140de3eb0_0 {
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    uint32_t f0x9_32;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[28];
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3eb0_0) == 43, "");
struct s_140de3f30_1 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3f30_1) == 408, "");

struct s_140de3af0_0;
struct s_140001550_33;
struct s_1400c87d0_33;
struct s_1401cbc20_1;
struct s_140001550_33;
struct s_140de3eb0_0;
struct s_1401cbc20_1;
struct s_14007bb30_1;
struct s_140de3f30_1;
struct s_140003a10_33;
struct s_1401cbc20_1;

void sub_140de3af0(struct s_140de3af0_0 *a1, struct s_140de3af0_1 *a2);
void sub_140de3c80(struct s_140de3c80_0 *a1, struct s_140de3c80_1 *a2);
void sub_140de3cb0(uint32_t a1, struct s_140de3cb0_1 *a2);
void sub_140de3eb0(struct s_140de3eb0_0 *a1, struct s_140de3eb0_1 *a2);
uint64_t sub_140de3ef0(uint64_t a1);
void sub_140de3f30(struct s_140de3f30_0 *a1, struct s_140de3f30_1 *a2);
void sub_140de3fd0(struct s_140de3fd0_0 *a1, struct s_140de3fd0_1 *a2);
void sub_140de4000(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
