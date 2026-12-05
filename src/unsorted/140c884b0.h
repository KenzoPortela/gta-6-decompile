#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c88700_1 s_140c884b0_0
#define s_140c88520_32 s_140001550_32
#define s_140c88520_33 s_140003a10_33
#define s_140c88520_34 s_140003fc0_33
#define s_140c885d0_0 s_1400910d0_0
#define s_140c88700_32 s_140001550_32
#define s_140c88700_34 s_140003a10_33
#define s_140c88700_35 s_140003a10_33
#define s_140c88700_36 s_140003a10_33
#define s_140c88700_38 s_140001830_35

struct s_140c884b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c884b0_0) == 26, "");
struct s_140c88700_33 {
    uint8_t f0x0_8;
    uint16_t f0x1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c88700_33) == 3, "");
struct s_140c88700_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c88700_37) == 16, "");
#define s_140c885d0_2 class_14659e650
#define s_140c88700_0 class_14659e650

struct class_14659e650;
struct s_140c884b0_0;
struct s_1400910d0_0;
struct s_140c884b0_0;

extern const uint8_t g_14659e650[];

struct class_14659e650 *sub_140c884b0(struct s_140c884b0_0 *a1, uint64_t a2);
void sub_140c885d0(struct s_140c885d0_0 *a1, uint32_t a2, struct class_14659e650 *a3);

#ifdef __cplusplus
}
#endif
