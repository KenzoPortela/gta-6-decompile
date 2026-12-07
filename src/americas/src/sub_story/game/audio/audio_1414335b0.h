#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141433750_1 s_1400016d0_33
#define s_141433910_2 s_1400016d0_33
#define s_141433b30_1 s_1400016d0_33
#define s_141433750_32 s_140055ab0_0
#define s_141433750_33 s_140069d60_32
#define s_141433750_34 s_140001440_34
#define s_141433910_32 s_140001440_34
#define s_141433910_33 s_140001140_32
#define s_141433b30_32 s_140055ab0_0
#define s_141433b30_40 s_1406894d0_44

struct s_141433b30_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141433b30_33) == 48, "");
struct s_141433b30_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141433b30_34) == 40, "");
struct s_141433b30_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141433b30_35) == 156, "");
struct s_141433b30_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141433b30_36) == 156, "");
struct s_141433b30_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141433b30_37) == 48, "");
struct s_141433b30_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141433b30_38) == 120, "");
struct s_141433b30_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141433b30_39) == 40, "");
#define s_141433600_0 class_146509fb0
#define s_141433640_0 class_14650a270
#define s_141433660_0 class_14650a270

struct class_146509fb0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_148fe3ab8;
extern uint32_t g_148fe3abc;
extern uint32_t g_148fe3ac0;
extern uint32_t g_148fe3ac4;
extern uint32_t g_148fe3ac8;
extern uint32_t g_148fe3acc;

void sub_141433600(struct class_146509fb0 *a1);
void sub_141433640(struct class_146509fb0 *a1, uint64_t a2);
void sub_141433660(struct class_146509fb0 *a1);
void sub_141433750(struct class_146509fb0 *a1, struct s_141433750_1 *a2);
int8_t sub_141433910(uint32_t a1, void *a2, struct s_141433910_2 *a3);
void sub_141433b30(struct class_146509fb0 *a1, struct s_141433b30_1 *a2);

#ifdef __cplusplus
}
#endif
