#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145afa2a0_32 s_140001550_33
#define s_145afa300_32 s_140001550_32
#define s_145afa300_33 s_140003a10_33
#define s_145afa300_36 s_1400b3550_70
#define s_145afa3a0_0 s_140005030_32
#define s_145afa3f0_1 s_1400155c0_1
#define s_145afa4f0_1 s_145afa3f0_1
#define s_145afa440_0 s_1400262f0_0
#define s_145afa440_32 s_140001550_32
#define s_145afa440_33 s_140003a10_33
#define s_145afa440_36 s_1400b3550_70
#define s_145afa4f0_0 s_140003fc0_0
#define s_145afa690_0 s_145afa4f0_0

struct s_145afa300_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145afa300_34) == 5248, "");
struct s_145afa300_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145afa300_35) == 16, "");
struct s_145afa440_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145afa440_34) == 5248, "");
struct s_145afa440_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145afa440_35) == 16, "");

struct s_140005030_32;
struct s_1400155c0_1;
struct s_1400262f0_0;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;

void sub_145afa270(uint32_t a1, uint64_t a2);
void sub_145afa2a0(void *a1, uint32_t a2, uint64_t a3);
void sub_145afa300(struct s_145afa4f0_0 *a1, uint64_t a2);
void sub_145afa3a0(struct s_145afa3a0_0 *a1, uint64_t a2);
void sub_145afa3f0(struct s_145afa4f0_0 *a1, struct s_145afa3f0_1 *a2, void *a3);
void *sub_145afa440(struct s_145afa440_0 *a1);
void sub_145afa4f0(struct s_145afa4f0_0 *a1, struct s_145afa4f0_1 *a2, void *a3);
void sub_145afa690(struct s_145afa690_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
