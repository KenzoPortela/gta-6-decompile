#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f49760_37 s_1402b5a90_32
#define s_140f49760_34 s_140001440_34
#define s_140f49760_35 s_140001440_32
#define s_140f49760_36 s_1400856c0_33
#define s_140f49760_39 s_1401aded0_32
#define s_140f49760_40 s_140002320_36
#define s_140f49760_41 s_1400019e0_34
#define s_140f49760_42 s_1400019e0_34
#define s_140f499a0_32 s_140001440_34
#define s_140f49a70_32 s_140001440_34

struct s_140f49760_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f49760_32) == 276, "");
struct s_140f49760_33 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f49760_33) == 240, "");
struct s_140f49760_38 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f49760_38) == 232, "");
#define s_140f499a0_33 class_1466863d0
#define s_140f49760_0 class_146688960
#define s_140f499a0_0 class_146688960

#define s_140f49760_0 class_146688960
struct class_146688960;
#define s_140f499a0_0 class_146688960
struct class_146688960;

extern uint64_t g_1492d7c88;

void *sub_140f49760(struct s_140f49760_0 *a1);
void sub_140f499a0(struct s_140f499a0_0 *a1);
uint64_t sub_140f49a60(uint64_t a1);
uint64_t sub_140f49a70(uint64_t a1);

#ifdef __cplusplus
}
#endif
