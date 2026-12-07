#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427dcd30_32 s_140001550_32
#define s_1427dcd30_33 s_140001550_33
#define s_1427dce70_32 s_140001550_32
#define s_1427dce70_33 s_140001550_33

#define FD_SLOTS_class_1462f10c0 \
    fn_t vf0; \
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
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_1462f10c0_vtbl { FD_SLOTS_class_1462f10c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f10c0_vtbl) == 200, "");
#define FD_SLOTS_class_14658e180 FD_SLOTS_class_146209118 \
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
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_14658e180_vtbl { FD_SLOTS_class_14658e180 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658e180_vtbl) == 200, "");
#define FD_FIELDS_class_1462f10c0 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[8]; \
    uint32_t f0x34_32; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7];
struct class_1462f10c0 { union { struct class_1462f10c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f10c0 
#ifdef __cplusplus
int32_t sub_1427dd150(); struct class_1462f10c0 * ctor(); uint64_t vf10(); uint64_t vf11(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f10c0) == 64, "");
#define FD_FIELDS_class_14658e180 FD_FIELDS_class_146209118
struct class_14658e180 { union { struct class_14658e180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658e180 
#ifdef __cplusplus
struct class_14658e180 * ctor(); struct class_14658e180 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658e180) == 408, "");

struct class_1462f10c0;

extern const uint8_t g_1462f10c0[];
extern uint8_t g_1478af640[];
extern uint32_t g_1478af644;
extern uint64_t g_1478af648;
extern uint32_t g_1478af650;
extern uint8_t g_1478af658[];
extern uint32_t g_1478af65c;
extern uint64_t g_1478af660;
extern uint32_t g_1478af668;

uint64_t sub_1427dcd30(uint64_t a1, uint64_t a2);
void sub_1427dcdf0(void);
struct class_1462f10c0 *sub_1427dce30(void);
void sub_1427dce60(uint64_t a1, struct class_1462f10c0 *a2);
uint64_t sub_1427dce70(uint64_t a1, uint64_t a2);
void sub_1427dcf30(void);

#ifdef __cplusplus
}
#endif
