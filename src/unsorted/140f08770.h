#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f08830_32 s_1400019e0_34
#define s_140f089d0_32 s_1401a8fa0_52
#define s_140f08a30_0 s_1400c4310_0
#define s_140f08a30_32 s_140002320_36
#define s_140f08a30_33 s_1400019e0_34

struct s_140f089d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f089d0_0) == 40, "");

struct s_140f089d0_0;
struct s_1400c4310_0;

extern uint64_t g_1499fc678;
extern uint8_t g_1499fc760[];
extern uint8_t g_1499fc76c;
extern uint32_t g_14aa553c4;
extern uint8_t g_14aa553c8[];
extern uint32_t g_14aa557c8;
extern uint32_t g_14aa557cc;
extern uint8_t g_14aa557d0;
extern uint8_t g_14aa56d2c[];
extern uint32_t g_14aa56d30;

int8_t sub_140f08770(void);
void sub_140f087a0(void);
void sub_140f087f0(void);
void sub_140f08830(void);
void sub_140f089c0(void);
void sub_140f089d0(struct s_140f089d0_0 *a1);
void sub_140f08a30(struct s_140f08a30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
