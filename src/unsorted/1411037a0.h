#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411037a0_32 s_1400016d0_33
#define s_1411037a0_33 s_140001440_32
#define s_1411037a0_34 s_140003c30_33
#define s_1411037a0_35 s_140003c30_33
#define s_1411037a0_36 s_14003d350_38
#define s_1411037a0_38 s_1400027a0_34
#define s_1411037a0_39 s_14003d350_38
#define s_1411037a0_41 s_1400027a0_34
#define s_1411044f0_32 s_140082520_32
#define s_1411044f0_33 s_140355ca0_48
#define s_1411044f0_34 s_140355ca0_48
#define s_1411044f0_35 s_1401279b0_32
#define s_1411044f0_36 s_140a7b480_35

struct s_1411037a0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411037a0_37) == 160, "");
struct s_1411037a0_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411037a0_40) == 160, "");

extern const uint8_t g_146683ea4[];
extern uint8_t g_14a9f3600[];
extern uint64_t g_14a9f3618;
extern uint64_t g_14a9f3620;
extern uint64_t g_14a9f3628;
extern uint32_t g_14a9f3630;
extern uint8_t g_14a9f3648[];
extern uint32_t g_14a9f364c;
extern uint32_t g_14a9f3650;
extern uint64_t g_14a9f3670;
extern uint32_t g_14a9f367c;
extern uint32_t g_14a9f3680;
extern uint8_t g_14a9f3684;
extern uint64_t g_14a9f3698;
extern uint64_t g_14a9f36a0;
extern uint32_t g_14a9f36ac;
extern uint8_t g_14a9f36d0[];
extern uint8_t g_14a9f3708[];
extern uint8_t g_14a9f3740[];
extern uint8_t g_14a9f3778[];
extern uint8_t g_14a9f37b0[];
extern uint8_t g_14a9f3bc8[];
extern uint8_t g_14a9f3bd4;
extern uint32_t g_14a9f3c48;
extern uint32_t g_14a9f3c78;

void sub_1411037a0(void);
uint64_t sub_141104490(void *a1, int32_t a2);
void sub_1411044f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
