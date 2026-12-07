#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465be9d0 FD_SLOTS_class_1466c7160 \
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
    fn_t vf13;
struct class_1465be9d0_vtbl { FD_SLOTS_class_1465be9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be9d0_vtbl) == 112, "");
#define FD_SLOTS_class_146646fd0 FD_SLOTS_class_146647b40
struct class_146646fd0_vtbl { FD_SLOTS_class_146646fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646fd0_vtbl) == 32, "");
#define FD_FIELDS_class_1465be9d0 FD_FIELDS_class_1466c7160
struct class_1465be9d0 { union { struct class_1465be9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be9d0 
#ifdef __cplusplus
struct class_1465be9d0 * ctor(struct class_146646fd0 *a2); struct class_1465be9d0 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be9d0) == 1640, "");
#define FD_FIELDS_class_146646fd0 FD_FIELDS_class_146647b40 \
    uint8_t _pad_0x10[144]; \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint8_t _pad_0xa8[8]; \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[12];
struct class_146646fd0 { union { struct class_146646fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646fd0 
#ifdef __cplusplus
struct class_1465b9d40 * vf1(); struct class_146646fd0 * ctor(); struct class_146646fd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646fd0) == 192, "");

struct class_1465be9d0;
struct class_146646fd0;

extern const uint8_t g_1465be9d0[];


#ifdef __cplusplus
}
#endif
