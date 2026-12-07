#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427ef080_32 s_140001550_32
#define s_1427ef080_33 s_140001550_33
#define s_1427ef1a0_32 s_140001550_32
#define s_1427ef1a0_33 s_140001550_33

#define FD_SLOTS_class_1462ec290 FD_SLOTS_class_146209118 \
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
struct class_1462ec290_vtbl { FD_SLOTS_class_1462ec290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ec290_vtbl) == 200, "");
#define FD_FIELDS_class_1462ec290 FD_FIELDS_class_146209118
struct class_1462ec290 { union { struct class_1462ec290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ec290 
#ifdef __cplusplus
int8_t vf9(); struct class_1462ec290 * ctor(); struct class_1462ec290 * deleting_dtor(uint32_t a2); void dtor(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ec290) == 408, "");

struct class_1462ec290;

extern uint8_t g_1478aef50[];
extern uint32_t g_1478aef54;
extern uint64_t g_1478aef58;
extern uint32_t g_1478aef60;
extern uint8_t g_1478aef68[];
extern uint32_t g_1478aef6c;
extern uint64_t g_1478aef70;
extern uint32_t g_1478aef78;

uint64_t sub_1427ef080(uint64_t a1, uint64_t a2);
void sub_1427ef150(void);
void sub_1427ef190(uint64_t a1, struct class_1462ec290 *a2);
uint64_t sub_1427ef1a0(uint64_t a1, uint64_t a2);
void sub_1427ef260(void);

#ifdef __cplusplus
}
#endif
