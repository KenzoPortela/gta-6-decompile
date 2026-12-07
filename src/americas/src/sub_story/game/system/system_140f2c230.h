#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#define s_140f2c230_1 s_140f2c110_1

#define FD_SLOTS_class_1461b8dd0 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28;
struct class_1461b8dd0_vtbl { FD_SLOTS_class_1461b8dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b8dd0_vtbl) == 232, "");
#define FD_FIELDS_class_1461b8dd0 FD_FIELDS_class_1461b9c20 \
    union { uint32_t f0x98_32; float f0x98_f32; }; \
    uint32_t f0x9c_32;
struct class_1461b8dd0 { union { struct class_1461b8dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b8dd0 
#ifdef __cplusplus
int32_t vf28(void *a2); struct class_1461b8dd0 * ctor(); struct class_1461b8dd0 * deleting_dtor(uint32_t a2); uint64_t vf21(void *a2); void sub_142335300(); void vf23(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b8dd0) == 160, "");
#define s_140f2c230_0 class_1461b8dd0

#define s_140f2c230_0 class_1461b8dd0
struct class_1461b8dd0;
struct s_140f2c110_1;

uint64_t sub_140f2c230(struct s_140f2c230_0 *a1, struct s_140f2c230_1 *a2);

#ifdef __cplusplus
}
#endif
