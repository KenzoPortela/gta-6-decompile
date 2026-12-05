#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5cd70_0 s_14087e0f0_0
#define s_140a5ce20_0 s_14087e0f0_0
#define s_140a5cf70_0 s_14087e490_0
#define s_140a5cdb0_32 s_140040480_32
#define s_140a5ceb0_32 s_1402f3050_36
#define s_140a5cf70_32 s_1400b3550_56

struct s_140a5cd00_0 {
    uint8_t _pad_0x0[2000];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5cd00_0) == 2008, "");
struct s_140a5cdb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[513];
    uint8_t f0x211_8;
    uint8_t _pad_0x212[8];
    uint8_t f0x21a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5cdb0_0) == 539, "");
struct s_140a5ce20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5ce20_32) == 32, "");
struct s_140a5ceb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1592];
    uint64_t f0x648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5ceb0_0) == 1616, "");
struct s_140a5cf70_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5cf70_1) == 160, "");

struct s_140a5cd00_0;
struct s_14087e0f0_0;
struct s_140a5cdb0_0;
struct s_14087e0f0_0;
struct s_140a5ceb0_0;
struct s_14087e490_0;
struct s_140a5cf70_1;

int8_t sub_140a5cd00(struct s_140a5cd00_0 *a1);
void sub_140a5cd70(struct s_140a5cd70_0 *a1);
int8_t sub_140a5cdb0(struct s_140a5cdb0_0 *a1);
void sub_140a5ce20(struct s_140a5ce20_0 *a1);
void sub_140a5ceb0(struct s_140a5ceb0_0 *a1);
void sub_140a5cf70(struct s_140a5cf70_0 *a1, struct s_140a5cf70_1 *a2);

#ifdef __cplusplus
}
#endif
