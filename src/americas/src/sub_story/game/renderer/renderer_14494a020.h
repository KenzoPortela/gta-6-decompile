#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14494a290_0 s_14016cf40_0
#define s_14494a020_32 s_142af1470_32
#define s_14494a110_3 s_140005030_32
#define s_14494a290_3 s_140005030_32
#define s_14016cf40_0 s_140015390_0

struct s_14494a020_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494a020_1) == 48, "");
struct s_14494a020_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494a020_33) == 48, "");

struct class_146698170;
struct s_14003bdc0_0;
struct s_14494a020_1;
struct s_140005030_32;
struct s_140015390_0;
struct s_140005030_32;

void sub_14494a110(struct s_14003bdc0_0 *a1, uint32_t a2, uint32_t a3, struct s_14494a110_3 *a4);
void sub_14494a290(struct s_14494a290_0 *a1, uint32_t a2, uint32_t a3, struct s_14494a290_3 *a4);
uint64_t sub_14494a400(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
