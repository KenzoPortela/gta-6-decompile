#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a785f0_16 s_1402baa20_32
#define s_140a78230_33 s_140a78230_32
#define s_140a78230_34 s_140050480_35
#define s_140a78390_32 s_140034eb0_35
#define s_140a78400_0 s_1405db500_34
#define s_140a78400_32 s_14012ac20_32
#define s_140a784b0_32 s_140034eb0_35
#define s_140a788d0_32 s_14032a8a0_32
#define s_140a788d0_33 s_14032a8a0_32
#define s_140a78cc0_0 s_140a788d0_0
#define s_140a78cc0_32 s_14032a8a0_32
#define s_140a78cc0_33 s_14032a8a0_32

struct s_140a78230_32 {
    uint8_t _pad_0x0[4212];
    uint8_t f0x1074_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78230_32) == 4213, "");
struct s_140a788d0_0 {
    uint8_t _pad_0x0[243594];
    uint16_t f0x3b78a_16;
    uint16_t f0x3b78c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a788d0_0) == 243598, "");

struct class_1466839d0;
struct s_1405db500_34;
struct s_1402baa20_32;
struct s_140a788d0_0;
struct s_140a788d0_0;

extern uint64_t g_14764e778;
extern uint16_t g_14764e780;
extern uint8_t g_149e8c690;
extern uint8_t g_14aa31a74[];
extern uint32_t g_14aa31a94;
extern uint32_t g_14aa31ab4;
extern uint32_t g_14aa31ad4;
extern uint32_t g_14aa31af4;
extern uint32_t g_14aa31b14;
extern uint32_t g_14aa31b34;
extern uint32_t g_14aa31b54;
extern uint32_t g_14aa31b74;
extern uint32_t g_14aa31bf4;
extern uint8_t g_14ab45c80[];
extern uint32_t g_14ab45c84;

void sub_140a78230(void);
void sub_140a78370(void);
void sub_140a78390(void);
uint64_t sub_140a78400(struct s_140a78400_0 *a1);
void sub_140a784a0(void);
void sub_140a784b0(void);
void sub_140a78620(void);
void sub_140a788d0(struct s_140a788d0_0 *a1);
int32_t sub_140a78950(uint32_t a1);
void *sub_140a78980(void *a1);
void sub_140a789a0(void);
void sub_140a789b0(void);
void sub_140a78cc0(struct s_140a78cc0_0 *a1);

#ifdef __cplusplus
}
#endif
