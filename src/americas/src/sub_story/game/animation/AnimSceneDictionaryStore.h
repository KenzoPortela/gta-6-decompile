#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca01b0.h"
#define s_142226ec0_0 s_1417c8b30_0
#define s_142226c20_0 s_141d3d110_0
#define s_142226c20_2 s_140007210_32
#define s_142226f50_32 s_140007210_32
#define s_142226fc0_32 s_140001550_32
#define s_142226fc0_33 s_140001550_33
#define s_142227120_32 s_140006c10_32
#define s_1422272d0_32 s_140001550_32
#define s_1422272d0_33 s_140001550_33
#define s_142227530_32 s_14003afa0_32
#define s_142227670_32 s_140001550_32
#define s_142227670_33 s_140003a10_33
#define s_142227670_34 s_140003a10_33
#define s_1422277f0_32 s_140001550_32
#define s_1422277f0_33 s_140001550_33
#define s_142227cd0_32 s_140001550_32
#define s_142227cd0_33 s_140001550_33
#define s_142227e30_0 s_140014c20_0
#define s_142227e30_32 s_140006c10_32
#define s_142227f10_32 s_140001550_32
#define s_142227f10_33 s_140001550_33
#define s_142227f10_34 s_1422272d0_34
#define s_142228170_0 s_142227530_0
#define s_142228170_32 s_14003afa0_32

#define FD_SLOTS_class_14633c6f0 FD_SLOTS_class_14655b860
struct class_14633c6f0_vtbl { FD_SLOTS_class_14633c6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c6f0_vtbl) == 272, "");
#define FD_SLOTS_class_14633c5e0 FD_SLOTS_class_14633c6f0
struct class_14633c5e0_vtbl { FD_SLOTS_class_14633c5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c5e0_vtbl) == 272, "");
#define FD_FIELDS_class_14633c6f0 FD_FIELDS_class_14655b860
struct class_14633c6f0 { union { struct class_14633c6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c6f0 
#ifdef __cplusplus
uint64_t dtor(); void * vf28(void *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c6f0) == 352, "");
#define FD_FIELDS_class_14633c5e0 FD_FIELDS_class_14633c6f0
struct class_14633c5e0 { union { struct class_14633c5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c5e0 
#ifdef __cplusplus
struct class_14633c5e0 * deleting_dtor(uint32_t a2); uint64_t vf29(uint32_t a2); void * vf28(void *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c5e0) == 352, "");
struct s_1422272d0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[180];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422272d0_34) == 216, "");
struct s_142227530_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[7];
    uint8_t f0x27_8;
    uint8_t _pad_0x28[128];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142227530_0) == 169, "");
#define s_142226da0_0 class_146306520
#define s_142227120_0 class_146306520

struct class_14633c5e0;
struct class_14633c6f0;
#define s_1419c2430_0 class_1461ced80
struct class_1461ced80;
struct s_141d3d110_0;
struct s_140007210_32;
#define s_142226da0_0 class_146306520
struct class_146306520;
struct s_1417c8b30_0;
#define s_142227120_0 class_146306520
struct class_146306520;
struct s_142227530_0;
struct s_140014c20_0;
struct s_142227530_0;

extern const uint8_t g_14633c5e0[];
extern const uint8_t g_14633c6f0[];
extern uint8_t g_1474464a8[];
extern uint32_t g_1474464ac;
extern uint64_t g_1474464b0;
extern uint32_t g_1474464b8;
extern uint32_t g_148002ba0;
extern uint32_t g_148002ba8;
extern uint8_t g_148002bb0[];
extern uint8_t g_148002bc0;
extern uint64_t g_148002bc4;
extern uint8_t g_148002bcc;
extern uint64_t g_148002bf0;
extern uint8_t g_148002c08[];
extern uint8_t g_148002c40;
extern uint64_t g_148002c48;
extern uint64_t g_148002c50;
extern uint32_t g_148002c58;
extern uint8_t g_148002c60[];

void *sub_142226c20(struct s_142226c20_0 *a1, void *a2, struct s_142226c20_2 *a3);
uint64_t sub_142226da0(struct s_142226da0_0 *a1, uint32_t a2);
int32_t sub_142226ec0(struct s_142226ec0_0 *a1, uint64_t a2);
void sub_142226fc0(uint32_t a1);
uint64_t sub_142227120(struct s_142227120_0 *a1, uint8_t a2);
void sub_1422272d0(void);
void sub_142227510(struct s_1419c2430_0 *a1);
void sub_142227530(struct s_142227530_0 *a1);
void sub_1422275c0(uint32_t a1);
void sub_142227670(void);
void sub_142227710(void);
void sub_1422277f0(void);
void sub_142227b90(void);
void sub_142227cd0(uint32_t a1);
void sub_142227e30(struct s_142227e30_0 *a1);
void sub_142227f10(void);
void sub_142228150(struct s_1419c2430_0 *a1);
void sub_142228170(struct s_142228170_0 *a1);

#ifdef __cplusplus
}
#endif
