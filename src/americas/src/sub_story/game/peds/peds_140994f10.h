#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_140994f10_32 s_140211a60_33

#define FD_SLOTS_class_14652d500 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_14652d500_vtbl { FD_SLOTS_class_14652d500 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d500_vtbl) == 168, "");
#define FD_FIELDS_class_14652d500 FD_FIELDS_class_1466c7160
struct class_14652d500 { union { struct class_14652d500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652d500 
#ifdef __cplusplus
int32_t sub_143b7b530(); int32_t vf11(uint64_t a2, struct s_140051d40_34 *a3); int32_t vf12(uint64_t a2, uint64_t a3, uint32_t a4); int32_t vf5(); int8_t vf10(); int8_t vf7(struct s_14003d350_38 *a2); int8_t vf8(uint64_t a2); struct class_14652d500 * ctor(); struct class_14652d500 * deleting_dtor(uint32_t a2); void sub_140f20230(); void sub_140f20240(uint32_t a2, uint32_t a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652d500) == 1640, "");
struct s_140994f10_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[231];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[6];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[24];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994f10_0) == 304, "");

struct s_140994f10_0;

extern uint8_t g_147c33360[];
extern uint8_t g_147c33368[];
extern uint8_t g_147c33f68[];
extern uint8_t g_147c33f70[];
extern uint64_t g_147c340b0;
extern uint64_t g_147c340d0;

void class_146378900__vf4_off1(struct s_140994f10_0 *a1);

#ifdef __cplusplus
}
#endif
