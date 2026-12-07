#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_144030550_32 s_140004b40_0
#define s_144030490_1 s_14127ac00_0
#define s_1440302c0_0 s_140003730_35
#define s_144030490_32 s_1400095a0_32
#define s_144030640_1 s_141b1a620_37

#define FD_SLOTS_class_14658ead0 FD_SLOTS_class_146209118 \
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
struct class_14658ead0_vtbl { FD_SLOTS_class_14658ead0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658ead0_vtbl) == 200, "");
#define FD_FIELDS_class_14658ead0 FD_FIELDS_class_146209118
struct class_14658ead0 { union { struct class_14658ead0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658ead0 
#ifdef __cplusplus
__regs_t vf10(); int8_t vf9(); struct class_14658ead0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658ead0) == 408, "");
#define s_144030640_0 class_14658ead0
#define s_1440302b0_0 class_14658eba0
#define s_1440302e0_0 class_14658eba0

struct class_14658eba0;
struct s_140003730_35;
struct s_14127ac00_0;
#define s_144030640_0 class_14658ead0
struct class_14658ead0;
struct s_141b1a620_37;

extern uint32_t g_146c70d10;
extern uint32_t g_146c70db8;
extern uint32_t g_146c70ed8;

int8_t class_14658eba0__vf1(uint64_t a1, void *a2);
void *class_14658eba0__vf2(uint64_t a1, void *a2);
void *sub_144030150(uint64_t a1, void *a2);
void sub_1440302b0(struct class_14658eba0 *a1);
void sub_1440302c0(struct s_1440302c0_0 *a1, void *a2);
void sub_1440302e0(struct class_14658eba0 *a1);
void sub_144030490(struct class_14658eba0 *a1, struct s_144030490_1 *a2);
void *sub_144030550(struct s_144030640_0 *a1);
void sub_144030640(struct s_144030640_0 *a1, struct s_144030640_1 *a2, void *a3);
void sub_144030700(void *a1);
void sub_144030710(void *a1);
void sub_144030720(void *a1);
int8_t sub_144030730(uint32_t a1);
int8_t sub_144030760(uint32_t a1);
void sub_144030790(void *a1);

#ifdef __cplusplus
}
#endif
