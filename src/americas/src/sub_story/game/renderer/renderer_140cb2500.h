#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb2520_32 s_140006c10_32
#define s_140cb2790_0 s_140040120_33
#define s_140cb27e0_0 s_140040120_33
#define s_140cb2830_0 s_140040120_33

struct s_140cb2520_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb2520_33) == 32, "");
struct s_140cb2630_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb2630_32) == 16, "");

struct s_140040120_33;
struct s_140040120_33;
struct s_140040120_33;

extern uint64_t g_147bba998;
extern uint8_t g_147bbaab8[];
extern uint64_t g_147bbaac0;
extern uint32_t g_147bbaacc;
extern uint8_t g_147bbaad0[];
extern uint16_t g_147bbaad2;
extern uint64_t g_147bbaad8;

void sub_140cb2500(void);
void sub_140cb2520(void);
void sub_140cb2630(void);
void sub_140cb2750(struct s_140cb2830_0 *a1);
void sub_140cb2790(struct s_140cb2790_0 *a1);
void sub_140cb27e0(struct s_140cb27e0_0 *a1);
void sub_140cb2830(struct s_140cb2830_0 *a1);

#ifdef __cplusplus
}
#endif
