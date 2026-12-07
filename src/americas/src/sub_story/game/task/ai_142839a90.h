#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142839a90_32 s_1400016d0_33
#define s_142839c10_33 s_1400016d0_33
#define s_142839e80_1 s_1400016d0_33
#define s_142839a90_0 s_14097cf20_0
#define s_142839c10_0 s_14097cf20_0
#define s_142839a90_33 s_14003d350_38
#define s_142839a90_34 s_1400019e0_34
#define s_142839a90_35 s_140423560_37
#define s_142839a90_36 s_1401004e0_37
#define s_142839a90_37 s_14005b270_35
#define s_142839ba0_32 s_140001440_34
#define s_142839c10_32 s_140001550_32
#define s_142839c10_35 s_140001550_33
#define s_142839e80_32 s_140001550_32
#define s_142839e80_34 s_140001550_33
#define s_142839e80_35 s_140007210_32
#define s_142839e80_36 s_140003a10_33
#define s_142839e80_37 s_140003fc0_33
#define s_142839e80_38 s_140003a10_33
#define s_142839e80_39 s_140003a10_33
#define s_140d2ff80_0 s_1400016d0_33

struct s_142839ba0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142839ba0_0) == 12, "");
struct s_142839ba0_33 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142839ba0_33) == 624, "");
struct s_142839e80_33 {
    uint8_t _pad_0x0[5496];
    uint8_t f0x1578_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142839e80_33) == 5497, "");
#define s_142839c10_34 class_146628a10

struct s_1400016d0_33;
struct s_14097cf20_0;
struct s_142839ba0_0;
struct s_14097cf20_0;
struct s_1400016d0_33;

extern uint32_t g_149e24f34;
extern uint8_t g_14a95159c;

void sub_142839a90(struct s_142839a90_0 *a1);
void sub_142839ba0(struct s_142839ba0_0 *a1);
void sub_142839c00(struct s_140d2ff80_0 *a1);
void sub_142839c10(struct s_142839c10_0 *a1);
void sub_142839e80(void *a1, struct s_142839e80_1 *a2);

#ifdef __cplusplus
}
#endif
