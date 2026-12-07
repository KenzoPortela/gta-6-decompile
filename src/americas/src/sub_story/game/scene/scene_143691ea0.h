#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_143691f70_32 s_140008d40_0
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_14648e5b0 FD_SLOTS_class_146488ca0
struct class_14648e5b0_vtbl { FD_SLOTS_class_14648e5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14648e5b0_vtbl) == 1304, "");
#define FD_FIELDS_class_14648e5b0 FD_FIELDS_class_146488ca0
struct class_14648e5b0 { union { struct class_14648e5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14648e5b0 
#ifdef __cplusplus
int32_t vf24(struct s_1400016d0_33 *a2); int32_t vf50(void *a2); struct class_14648e5b0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14648e5b0) == 172232, "");
struct s_143692270_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143692270_32) == 120, "");
struct s_1436923b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[100];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436923b0_32) == 120, "");
struct s_1436923b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[108];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436923b0_33) == 120, "");
#define s_143692310_32 class_146628a10

struct class_14648e5b0;
struct s_1400beae0_2;
struct s_1404e9720_34;

extern uint16_t g_148efdb02;
extern uint16_t g_148efdb1a;
extern uint16_t g_148efdb32;
extern uint16_t g_148efdb4a;
extern uint16_t g_148efdb62;
extern uint8_t g_148efdb90[];
extern uint32_t g_148efdb98;
extern uint32_t g_148efdba0;
extern uint8_t g_148efdba7;
extern uint16_t g_1499aacaa;
extern uint16_t g_149e24faa;
extern uint16_t g_149e24fc2;

void sub_143691ea0(void);
void sub_143691f70(void);
void sub_143692000(void);
void sub_1436920a0(void);
void sub_143692100(void);
void sub_143692110(void);
void sub_143692170(void);
void sub_143692210(void);
int32_t sub_143692270(void);
struct class_14648e5b0 *sub_143692310(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);
void *sub_1436923b0(void *a1);

#ifdef __cplusplus
}
#endif
