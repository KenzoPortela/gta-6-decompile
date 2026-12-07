#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141119e70_33 s_1402b5a90_32
#define s_14111a100_33 s_1402b5a90_32
#define s_141119d90_1 s_14023f840_40
#define s_141119d90_32 s_1400535c0_34
#define s_141119e40_32 s_14023f840_40
#define s_141119eb0_32 s_14039dc10_72
#define s_14111a060_0 s_14000bb80_33
#define s_14111a060_32 s_1401aded0_32

struct s_141119e40_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[360];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119e40_0) == 444, "");
struct s_14111a0c0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111a0c0_0) == 69, "");
#define s_141119e70_32 class_1466861c0
#define s_141119eb0_0 class_1466861c0
#define s_14111a100_32 class_1466863d0
#define s_141119e70_0 class_146688960
#define s_14111a100_0 class_146688960

struct class_146711e40;
struct s_14023f840_40;
struct s_141119e40_0;
#define s_141119e70_0 class_146688960
struct class_146688960;
#define s_141119eb0_0 class_1466861c0
struct class_1466861c0;
struct s_14000bb80_33;
struct s_14111a0c0_0;
#define s_14111a100_0 class_146688960
struct class_146688960;

extern uint64_t g_148002ef8;

uint64_t sub_141119e40(struct s_141119e40_0 *a1);
int32_t sub_141119e70(struct s_141119e70_0 *a1, void *a2);
void sub_141119eb0(struct s_141119eb0_0 *a1, uint8_t a2);
void sub_14111a060(struct s_14111a060_0 *a1, void *a2);
void sub_14111a0c0(struct s_14111a0c0_0 *a1);
void sub_14111a100(struct s_14111a100_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
