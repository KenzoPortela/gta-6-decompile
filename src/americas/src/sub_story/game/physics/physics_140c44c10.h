#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c44ed0_36 s_140004430_0
#define s_140c44ed0_38 s_140032520_39
#define s_140c44ed0_40 s_140032520_39
#define s_140c44ed0_0 s_1400384c0_0
#define s_140c44c10_32 s_140001550_32
#define s_140c44c10_33 s_140003a10_33
#define s_140c44c10_34 s_1400313f0_36
#define s_140c44c70_33 s_140075480_35
#define s_140c44c70_34 s_140031a00_38
#define s_140c44d80_32 s_140001550_32
#define s_140c44d80_33 s_140031a00_38
#define s_140c44d80_35 s_140003a10_33
#define s_140c44d80_36 s_140003a10_33
#define s_140c44d80_37 s_140003a10_33
#define s_140c44d80_38 s_140003a10_33
#define s_140c44ed0_32 s_140001550_32
#define s_140c44ed0_33 s_140003a10_33
#define s_140c44ed0_34 s_140031a00_37
#define s_140c44ed0_35 s_1400313f0_36
#define s_140c44ed0_37 s_1401218b0_32
#define s_140c44ed0_39 s_140003a10_33
#define s_140c44ed0_41 s_140003a10_33
#define s_140c44ed0_42 s_140003a10_33
#define s_144e6b090_0 s_140004430_0

struct s_140c44c70_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44c70_32) == 8, "");
struct s_140c44d80_34 {
    uint8_t _pad_0x0[3432];
    uint64_t f0xd68_64;
    uint64_t f0xd70_64;
    uint64_t f0xd78_64;
    uint8_t _pad_0xd80[8];
    uint64_t f0xd88_64;
    uint64_t f0xd90_64;
    uint64_t f0xd98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44d80_34) == 3488, "");

struct class_1466d16a0;
struct s_1400384c0_0;
struct s_140004430_0;

void sub_140c44d80(void *a1);
void sub_140c44ed0(struct s_140c44ed0_0 *a1);

#ifdef __cplusplus
}
#endif
