#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d88d30_32 s_140001440_34
#define s_140d88d30_33 s_14040e420_33
#define s_140d88f50_32 s_1402e0870_1
#define s_140d88f50_34 s_1407ab060_32
#define s_140d88ff0_32 s_1402e0870_1
#define s_140d890a0_32 s_140006c10_32
#define s_140d890a0_33 s_14001b020_1
#define s_140d890a0_34 s_140006c10_32
#define s_140d890a0_35 s_14001b020_1
#define s_140d890a0_36 s_140006c10_32
#define s_140d890a0_37 s_14001b020_1
#define s_140d890a0_38 s_140006c10_32
#define s_140d890a0_39 s_14001b020_1
#define s_140d890a0_40 s_140006c10_32
#define s_140d890a0_41 s_14001b020_1
#define s_140d890a0_42 s_14001b020_1
#define s_140d890a0_43 s_14001b020_1
#define s_140d890a0_44 s_14001b020_1
#define s_140d890a0_45 s_14001b020_1
#define s_140d890a0_46 s_14001b020_1

struct s_140d88f50_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d88f50_33) == 232, "");
struct s_140d88ff0_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d88ff0_33) == 232, "");
struct s_140d88ff0_34 {
    uint8_t _pad_0x0[39];
    uint32_t f0x27_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d88ff0_34) == 43, "");
#define s_140d88f00_0 class_1461dcdf0
#define s_140d890a0_0 class_1461dcdf0

struct class_1461dcdf0;

extern const uint8_t g_1461e00d0[];
extern uint8_t g_147596370[];
extern uint64_t g_147596378;
extern uint64_t g_147596380;
extern uint64_t g_147596388;
extern uint64_t g_147596390;
extern uint64_t g_1475963a8;

int32_t sub_140d88f50(void *a1);
uint64_t sub_140d88ff0(void);
void sub_140d890a0(struct class_1461dcdf0 *a1);

#ifdef __cplusplus
}
#endif
