#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038fda0_0 s_140004430_0
#define s_14038ff60_0 s_140004430_0
#define s_140390170_0 s_140004430_0
#define s_1403904a0_0 s_140004430_0
#define s_14038ff60_33 s_140032520_39
#define s_140390170_33 s_140032520_39
#define s_1403904a0_34 s_140032520_39
#define s_14038fd30_1 s_14025ecc0_1
#define s_14038fda0_1 s_14025ecc0_1
#define s_14038fcb0_32 s_140001550_32
#define s_14038fcb0_33 s_140003a10_33
#define s_14038fcb0_34 s_140206a40_36
#define s_14038ff60_32 s_14005a760_32
#define s_140390170_32 s_14005a760_32
#define s_1403904a0_32 s_140001550_32
#define s_1403904a0_33 s_14005a760_32
#define s_1403904a0_35 s_140003a10_33
#define s_1403904a0_36 s_14005a760_32

struct s_1403904a0_37 {
    uint8_t _pad_0x0[4792];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403904a0_37) == 4800, "");
struct s_1403904a0_38 {
    uint8_t _pad_0x0[1812];
    uint8_t f0x714_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403904a0_38) == 1813, "");

struct s_14025ecc0_1;
struct s_140004430_0;
struct s_14025ecc0_1;
struct s_140004430_0;
struct s_140004430_0;
struct s_140004430_0;

extern const uint8_t g_14646d870[];
extern uint8_t g_146adb3b7;
extern uint64_t g_1484062b8;
extern uint16_t g_1484062c0;
extern uint16_t g_148406328;
extern uint16_t g_14840632e;
extern uint16_t g_148406330;
extern uint16_t g_148406332;
extern uint16_t g_148406334;
extern uint16_t g_148406336;
extern uint8_t g_14876fd50[];
extern uint8_t g_14876fdf0[];

void sub_14038fcb0(struct s_14038fd30_1 *a1);
void sub_14038fd30(struct s_14038fda0_0 *a1, struct s_14038fd30_1 *a2, uint32_t a3);
void sub_14038fda0(struct s_14038fda0_0 *a1, struct s_14038fda0_1 *a2, uint64_t a3);
void sub_14038ff60(struct s_14038ff60_0 *a1, uint64_t a2);
void sub_140390170(struct s_140390170_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7);
void sub_1403904a0(struct s_1403904a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint64_t a13);

#ifdef __cplusplus
}
#endif
