#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1459612d0_32 s_140001550_32
#define s_1459612d0_33 s_140003a10_33
#define s_1459612d0_34 s_140003fc0_33
#define s_1459612d0_35 s_140003a10_33

#define FD_SLOTS_class_146506470 FD_SLOTS_class_1466c7160 \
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
    fn_t vf13__purecall; \
    fn_t vf14;
struct class_146506470_vtbl { FD_SLOTS_class_146506470 } __attribute__((packed));
_Static_assert(sizeof(struct class_146506470_vtbl) == 120, "");
#define FD_FIELDS_class_146506470 FD_FIELDS_class_1466c7160
struct class_146506470 { union { struct class_146506470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146506470 
#ifdef __cplusplus
struct class_146506470 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146506470) == 1640, "");

struct class_146506470;
struct class_1465064f0;
struct class_1465065a0;
struct class_146509520;

extern const uint8_t g_146506470[];
extern const uint8_t g_1465064f0[];

void sub_1459612c0(uint64_t a1, struct class_146509520 *a2);

#ifdef __cplusplus
}
#endif
