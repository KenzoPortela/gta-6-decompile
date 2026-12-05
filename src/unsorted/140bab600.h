#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bab600_1 s_140014c20_0
#define s_140bab650_32 s_1400095a0_32
#define s_140bab650_35 s_1400f3720_67
#define s_140bab6d0_32 s_140001550_32
#define s_140bab6d0_33 s_140003a10_33
#define s_140bab6d0_34 s_140038eb0_34
#define s_140bab6d0_35 s_140069300_35

struct s_140bab650_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bab650_33) == 341, "");
struct s_140bab650_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bab650_34) == 49, "");
#define s_140bab650_0 class_1462e6510
#define s_140bab6d0_0 class_1462e6510

struct class_146535930;
struct s_140014c20_0;
#define s_140bab650_0 class_1462e6510
struct class_1462e6510;
#define s_140bab6d0_0 class_1462e6510
struct class_1462e6510;
struct s_140e76e50_1;

int8_t sub_140bab650(struct s_140bab650_0 *a1, uint8_t a2, uint32_t a3);
int32_t sub_140bab6d0(struct s_140bab6d0_0 *a1, uint8_t a2, struct s_140e76e50_1 *a3);

#ifdef __cplusplus
}
#endif
