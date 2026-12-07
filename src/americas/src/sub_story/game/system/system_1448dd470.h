#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448dd4b0_1 s_1448dd470_1
#define s_1448dd4d0_0 s_14002d460_32
#define s_1448dd4d0_32 s_14159ca60_0
#define s_1448dd510_0 s_14002d460_32
#define s_1448dd5a0_0 s_14159ca60_0
#define s_144ede720_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1448dd470_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448dd470_1) == 88, "");
struct s_1448dd4d0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448dd4d0_1) == 88, "");
struct s_1448dd510_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448dd510_1) == 88, "");
struct s_1448dd510_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[88];
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[97];
            uint8_t f0x61_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448dd510_32) == 100, "");
struct s_1448dd570_32 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[50];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448dd570_32) == 96, "");

struct s_1448dd470_1;
struct s_1448dd470_1;
struct s_14002d460_32;
struct s_1448dd4d0_1;
struct s_14002d460_32;
struct s_1448dd510_1;
struct s_14159ca60_0;
struct s_140015390_0;

void sub_1448dd470(struct s_144ede720_0 *a1, struct s_1448dd470_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_1448dd4b0(void *a1, struct s_1448dd4b0_1 *a2);
void sub_1448dd4d0(struct s_1448dd4d0_0 *a1, struct s_1448dd4d0_1 *a2, uint32_t a3);
void sub_1448dd510(struct s_1448dd510_0 *a1, struct s_1448dd510_1 *a2, uint32_t a3);
int32_t sub_1448dd570(uint64_t a1, uint64_t a2);
void sub_1448dd5a0(struct s_1448dd5a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
