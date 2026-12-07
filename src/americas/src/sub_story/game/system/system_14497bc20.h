#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14497bc20_33 s_14497b7f0_33
#define s_14497be90_33 s_14497b7f0_33
#define s_14497c000_0 s_14497b7f0_33
#define s_14497c090_0 s_14497b7f0_33
#define s_14497c0d0_0 s_14497b7f0_33
#define s_14497c190_0 s_14497b7f0_33
#define s_14497c1e0_0 s_14497b7f0_33
#define s_14497c250_0 s_14497b7f0_33
#define s_14497bc20_32 s_140007b80_0
#define s_14497be90_32 s_140007b80_0
#define s_14497bee0_32 s_140003730_35
#define s_14497bee0_33 s_140050480_35
#define s_14497c250_16 s_14497c1e0_32
#define s_14497c220_0 s_14005bce0_43

struct s_14497bc20_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[220];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[124];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[68];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497bc20_0) == 488, "");
struct s_14497be90_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[432];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497be90_0) == 488, "");
struct s_14497bee0_0 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[84];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[4];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[72];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497bee0_0) == 488, "");
struct s_14497c1e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[260];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[84];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497c1e0_32) == 400, "");
struct s_14497c250_32 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[84];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497c250_32) == 400, "");

struct s_14497bc20_0;
struct s_14497be90_0;
struct s_14497bee0_0;
struct s_14497b7f0_33;
struct s_14497b7f0_33;
struct s_14497b7f0_33;
struct s_14497b7f0_33;
struct s_14497b7f0_33;
struct s_14005bce0_43;
struct s_14497b7f0_33;

int8_t sub_14497bc20(struct s_14497bc20_0 *a1, void *a2);
uint64_t sub_14497be90(struct s_14497be90_0 *a1);
int32_t sub_14497bee0(struct s_14497bee0_0 *a1);
void sub_14497c000(struct s_14497c000_0 *a1);
void sub_14497c090(struct s_14497c090_0 *a1, int32_t a2, int32_t a3);
void sub_14497c0d0(struct s_14497c0d0_0 *a1, uint32_t a2, uint32_t a3);
void sub_14497c190(struct s_14497c190_0 *a1, void *a2, uint32_t a3);
void sub_14497c1e0(struct s_14497c1e0_0 *a1);
void sub_14497c220(struct s_14497c220_0 *a1);
void sub_14497c250(struct s_14497c250_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
