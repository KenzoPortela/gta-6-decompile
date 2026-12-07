#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_146568c90 FD_SLOTS_class_146639ac0 \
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
    fn_t vf19;
struct class_146568c90_vtbl { FD_SLOTS_class_146568c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568c90_vtbl) == 160, "");
#define FD_FIELDS_class_146568c90 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146568c90 { union { struct class_146568c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568c90 
#ifdef __cplusplus
int32_t vf10(void *a2, uint64_t a3); int32_t vf11(uint32_t a2); int32_t vf12(); int32_t vf18(void *a2, int32_t a3); int32_t vf4(); int32_t vf9(void *a2, int64_t a3); int8_t vf13(); int8_t vf19(); int8_t vf2(); struct class_146568c90 * deleting_dtor(uint32_t a2); uint64_t vf14(uint64_t a2, uint32_t a3); uint64_t vf15(uint64_t a2, uint32_t a3); uint64_t vf5(); uint64_t vf6(); uint64_t vf7(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568c90) == 24, "");

struct class_146568c90;


#ifdef __cplusplus
}
#endif
