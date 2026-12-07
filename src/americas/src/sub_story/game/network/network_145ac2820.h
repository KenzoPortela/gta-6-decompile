#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ac2820_32 s_14001b020_1
#define s_145ac2820_33 s_14010f240_37
#define s_145ac28e0_0 s_14004cb50_0
#define s_145ac2950_32 s_14004cba0_33
#define s_145ac2950_33 s_14001b020_1
#define s_145ac2990_32 s_140001550_32
#define s_145ac2990_33 s_140003a10_33
#define s_145ac2990_34 s_140003fc0_33
#define s_145ac2990_35 s_140003a10_33
#define s_145ac2bf0_0 s_1400262f0_0

struct s_145ac2930_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ac2930_0) == 16, "");
struct s_145ac2950_1 {
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ac2950_1) == 928, "");
#define s_145ac28e0_2 class_14651ef70

struct class_14651ef70;
struct class_1465200d0;
struct s_14004cb50_0;
#define s_145ac28e0_2 class_14651ef70
struct class_14651ef70;
struct s_145ac2930_0;
struct s_145ac2950_1;
struct s_1400262f0_0;

extern const uint8_t g_14651ef70[];
extern const uint8_t g_1465200d0[];

uint64_t sub_145ac2820(void *a1, uint64_t a2, uint32_t a3, struct class_14651ef70 *a4);
uint64_t sub_145ac28e0(struct s_145ac28e0_0 *a1, uint64_t a2, struct s_145ac28e0_2 *a3);
void sub_145ac2930(struct s_145ac2930_0 *a1, uint64_t a2);
void sub_145ac2950(int32_t a1, struct s_145ac2950_1 *a2, uint64_t a3);
void sub_145ac2bf0(struct s_145ac2bf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
