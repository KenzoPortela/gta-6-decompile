#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c8a470_32 s_140196350_32
#define s_140c8a570_32 s_140001550_32
#define s_140c8a570_33 s_140003a10_33
#define s_140c8a570_34 s_14000bb80_33
#define s_140c8a570_35 s_140466f00_32
#define s_140c8a570_36 s_14000bb80_33
#define s_140c8a570_37 s_1400682f0_33
#define s_140c8a570_38 s_14000bb80_33
#define s_140c8aa00_0 s_14002dec0_2
#define s_140c8aa10_0 s_14002dec0_2

struct s_140c8a470_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8a470_0) == 12, "");

struct s_140c8a470_0;
struct s_14002dec0_2;
struct s_14002dec0_2;

extern uint32_t g_149df7a48;
extern uint32_t g_149df7a4c;
extern uint64_t g_149df7a50;
extern v128_t g_149df7a60;
extern uint32_t g_149df7a70;
extern uint64_t g_149df7a78;
extern uint64_t g_149df7a88;
extern uint64_t g_14ab76f50;

int8_t sub_140c8a340(void);
void sub_140c8a350(void);
void sub_140c8a360(void);
int8_t sub_140c8a400(void);
void sub_140c8a470(struct s_140c8a470_0 *a1, uint32_t a2);
void sub_140c8a570(void *a1);
int8_t sub_140c8aa00(struct s_140c8aa00_0 *a1);
int32_t sub_140c8aa10(struct s_140c8aa10_0 *a1);

#ifdef __cplusplus
}
#endif
