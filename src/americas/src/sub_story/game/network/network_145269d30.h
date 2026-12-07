#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145269dd0_16 s_140003c30_33
#define s_145269dd0_32 s_140003c30_33
#define s_145269e90_32 s_14001b020_1
#define s_145269e90_33 s_14001b020_1
#define s_145269e90_34 s_14001b020_1

struct s_145269e90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2008];
            uint64_t f0x7d8_64;
            uint16_t f0x7e0_16;
            uint8_t _pad_0x7e2[6];
            uint64_t f0x7e8_64;
            uint8_t _pad_0x7f0[24];
            uint64_t f0x808_64;
            uint16_t f0x810_16;
            uint8_t _pad_0x812[6];
            uint64_t f0x818_64;
            uint8_t _pad_0x820[24];
            uint64_t f0x838_64;
            uint16_t f0x840_16;
            uint8_t _pad_0x842[6];
            uint64_t f0x848_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2016];
            uint32_t f0x7e0_32;
            uint8_t _pad1_0x7e4[44];
            uint32_t f0x810_32;
            uint8_t _pad1_0x814[44];
            uint32_t f0x840_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145269e90_0) == 2128, "");
#define s_145269d30_0 class_1462e6510
#define s_145269dd0_0 class_1462e6510
#define s_145269e90_1 class_1462e6510

#define s_145269d30_0 class_1462e6510
struct class_1462e6510;
#define s_145269dd0_0 class_1462e6510
struct class_1462e6510;
struct s_145269e90_0;
#define s_145269e90_1 class_1462e6510
struct class_1462e6510;

void sub_145269d30(struct s_145269d30_0 *a1);
void sub_145269dd0(struct s_145269dd0_0 *a1, uint8_t a2);
void *sub_145269e10(uint32_t a1);
void sub_145269e90(struct s_145269e90_0 *a1, struct s_145269e90_1 *a2);

#ifdef __cplusplus
}
#endif
