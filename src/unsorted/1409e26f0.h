#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409e2750_32 s_140001440_32
#define s_1409e2810_32 s_140001440_32
#define s_1409e2810_34 s_140026970_2
#define s_1409e2810_35 s_140001440_32
#define s_1409e2810_36 s_140001440_32
#define s_1409e2810_37 s_140001440_34
#define s_1409e2810_40 s_1400b3550_70

struct s_1409e2810_33 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e2810_33) == 7792, "");
struct s_1409e2810_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e2810_38) == 48, "");
struct s_1409e2810_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e2810_39) == 24, "");
#define s_1409e2750_0 class_1466a5a40
#define s_1409e2810_0 class_1466a5a40

struct class_1466a5a40;

extern uint8_t g_149fef293;
extern uint8_t g_149fef294;
extern uint8_t g_149fef295;

int8_t sub_1409e2730(uint32_t a1);
int8_t sub_1409e2750(struct class_1466a5a40 *a1, void *a2);
uint64_t sub_1409e2810(struct class_1466a5a40 *a1, void *a2);

#ifdef __cplusplus
}
#endif
