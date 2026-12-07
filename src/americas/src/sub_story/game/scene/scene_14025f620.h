#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14025f6a0_0 s_1400702e0_0
#define s_14025f700_0 s_14003dfb0_32
#define s_144ede720_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_14025f620_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025f620_1) == 72, "");
struct s_14025f660_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025f660_1) == 72, "");
struct s_14025f6c0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025f6c0_1) == 72, "");
struct s_14025f720_0 {
    uint8_t _pad_0x0[277];
    uint8_t f0x115_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025f720_0) == 278, "");

struct s_14025f620_1;
struct s_14025f660_1;
struct s_1400702e0_0;
struct s_14025f6c0_1;
struct s_14003dfb0_32;
struct s_14025f720_0;
struct s_140015390_0;

void sub_14025f620(struct s_144ede720_0 *a1, struct s_14025f620_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_14025f660(struct s_144ede720_0 *a1, struct s_14025f660_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int32_t sub_14025f6a0(struct s_14025f6a0_0 *a1, uint32_t a2);
void sub_14025f6c0(struct s_144ede720_0 *a1, struct s_14025f6c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int32_t sub_14025f700(struct s_14025f700_0 *a1, uint32_t a2);
int8_t sub_14025f720(struct s_14025f720_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
