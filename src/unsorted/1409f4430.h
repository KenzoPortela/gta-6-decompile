#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f4430_0 s_140001440_32
#define s_1409f4460_32 s_140359540_37
#define s_1409f4460_33 s_140173500_0

struct s_1409f4430_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6599];
    uint8_t f0x19d7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4430_32) == 6616, "");
struct s_1409f4460_34 {
    uint8_t _pad_0x0[24857];
    uint8_t f0x6119_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4460_34) == 24858, "");
struct s_1409f4530_32 {
    uint8_t _pad_0x0[5456];
    uint32_t f0x1550_32;
    uint32_t f0x1554_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4530_32) == 5464, "");

struct s_140001440_32;

int32_t sub_1409f4430(struct s_1409f4430_0 *a1);
int32_t sub_1409f4460(uint64_t a1, uint8_t a2);
uint64_t sub_1409f4530(uint64_t a1);

#ifdef __cplusplus
}
#endif
