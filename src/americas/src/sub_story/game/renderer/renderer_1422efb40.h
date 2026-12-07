#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1461b11d0 FD_SLOTS_class_146209118 \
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
    fn_t vf18;
struct class_1461b11d0_vtbl { FD_SLOTS_class_1461b11d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b11d0_vtbl) == 152, "");
#define FD_FIELDS_class_1461b11d0 FD_FIELDS_class_146209118
struct class_1461b11d0 { union { struct class_1461b11d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b11d0 
#ifdef __cplusplus
struct class_1461b11d0 * deleting_dtor(uint32_t a2); uint64_t sub_1422efca0(); uint64_t vf18(); uint64_t vf5(); void dtor(); void vf17(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b11d0) == 408, "");
#define s_1422efca0_0 class_1461b11d0

struct class_1461b11d0;
struct class_14659e650;

extern const uint8_t g_1461b11d0[];
extern const uint8_t g_1461b1268[];
extern uint64_t g_14685d488;

struct class_1461b11d0 *sub_1422efb40(void);
void sub_1422efb90(uint64_t a1, struct class_1461b11d0 *a2);
struct class_1461b11d0 *sub_1422efbd0(void *a1, uint32_t a2);
struct class_14659e650 *class_1461b11d0__vf6(void);

#ifdef __cplusplus
}
#endif
