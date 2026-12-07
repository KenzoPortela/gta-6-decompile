#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1401dd720.h"

#define FD_SLOTS_class_14619be70 \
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
    fn_t vf19;
struct class_14619be70_vtbl { FD_SLOTS_class_14619be70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619be70_vtbl) == 160, "");
#define FD_FIELDS_class_14619be70 \
    uint8_t _pad_0x8[52]; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[1744];
struct class_14619be70 {
    union {
        struct __attribute__((packed)) { union { struct class_14619be70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619be70 };
        struct __attribute__((packed)) { uint8_t _at_class_14619c180_base[1152]; struct class_14619c180 class_14619c180_base; };
    };
#ifdef __cplusplus
int16_t sub_1422b2290(uint32_t a2, void *a3); int16_t vf17(); struct class_14619be70 * ctor(); struct class_14619be70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619be70) == 1816, "");

struct class_14619be70;


#ifdef __cplusplus
}
#endif
