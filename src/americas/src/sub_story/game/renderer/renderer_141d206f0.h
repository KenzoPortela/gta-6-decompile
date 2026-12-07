#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d20ea0_0 s_1400ea780_0
#define s_141d20de0_0 s_140ee3bf0_0
#define s_141d206f0_32 s_1400ea7f0_35
#define s_141d206f0_33 s_1400ea7f0_35
#define s_141d206f0_34 s_1400ea7f0_35
#define s_141d206f0_35 s_1400ea7f0_35
#define s_141d20d40_32 s_140001550_32
#define s_141d20d40_33 s_140054df0_33
#define s_141d20ea0_32 s_1400ea7f0_35
#define s_141d20ea0_33 s_1400ea7f0_35
#define s_141d20ea0_34 s_1400ea7f0_35
#define s_1415e6800_0 s_140a8c260_32

struct s_141d20de0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[372];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d20de0_1) == 388, "");

struct class_1463008d0;
struct s_140a8c260_32;
struct s_140ee3bf0_0;
struct s_141d20de0_1;
struct s_1400ea780_0;

extern const v256_t g_1461642c0;
extern uint8_t g_147b9a417[];
extern uint8_t g_147b9a418;
extern uint8_t g_147b9a419;
extern uint8_t g_147b9a41a;
extern uint8_t g_147b9a41b[];
extern uint8_t g_147b9a41c;
extern uint8_t g_147b9a41d[];
extern uint8_t g_147b9a41e[];
extern uint8_t g_147b9a41f;
extern uint8_t g_147b9a420;
extern uint8_t g_147b9a421;
extern uint8_t g_147b9a422[];
extern uint8_t g_147b9a423;
extern uint8_t g_147b9a424;
extern uint64_t g_147b9a428;
extern uint64_t g_147b9a430;
extern uint64_t g_147b9a438;
extern uint8_t g_147b9a440;
extern uint8_t g_147b9a44e;
extern uint16_t g_147b9a454;

void sub_141d20d40(struct s_1415e6800_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6);
void sub_141d20de0(struct s_141d20de0_0 *a1, struct s_141d20de0_1 *a2);
void sub_141d20ea0(struct s_141d20ea0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
