#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dc9d50_0 s_140034d40_0
#define s_144dc9cb0_0 s_14016cf40_0
#define s_144dc9ed0_0 s_14016cf40_0
#define s_144dc9dc0_1 s_144dc9d50_1
#define s_144dc9dc0_33 s_1401ef610_36
#define s_144dc9ed0_32 s_140015430_32
#define s_144dc9ed0_33 s_140003340_34
#define s_14016cf40_0 s_140015390_0

struct s_144dc9d50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dc9d50_1) == 30, "");
struct s_144dc9dc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dc9dc0_0) == 24, "");
struct s_144dc9dc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dc9dc0_32) == 32, "");

struct s_140015390_0;
struct s_140034d40_0;
struct s_144dc9d50_1;
struct s_144dc9dc0_0;
struct s_144dc9d50_1;
struct s_140015390_0;

int8_t sub_144dc9ca0(struct s_144dc9cb0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_144dc9cb0(struct s_144dc9cb0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_144dc9d50(struct s_144dc9d50_0 *a1, struct s_144dc9d50_1 *a2, uint32_t a3, uint8_t a4);
void sub_144dc9dc0(struct s_144dc9dc0_0 *a1, struct s_144dc9dc0_1 *a2, uint32_t a3, uint8_t a4);
int8_t sub_144dc9ed0(struct s_144dc9ed0_0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
