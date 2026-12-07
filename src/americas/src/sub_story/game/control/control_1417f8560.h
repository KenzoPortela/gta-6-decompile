#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_14658f190 FD_SLOTS_class_146209118 \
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
struct class_14658f190_vtbl { FD_SLOTS_class_14658f190 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658f190_vtbl) == 200, "");
#define FD_SLOTS_class_14658f0c0 FD_SLOTS_class_14658f190
struct class_14658f0c0_vtbl { FD_SLOTS_class_14658f0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658f0c0_vtbl) == 200, "");
#define FD_FIELDS_class_14658f190 FD_FIELDS_class_146209118
struct class_14658f190 { union { struct class_14658f190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658f190 
#ifdef __cplusplus
int8_t vf17(); int8_t vf8(); struct class_14658f190 * ctor(); struct class_14658f190 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658f190) == 408, "");
#define FD_FIELDS_class_14658f0c0 FD_FIELDS_class_14658f190
struct class_14658f0c0 { union { struct class_14658f0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658f0c0 
#ifdef __cplusplus
int32_t vf20(); int32_t vf9(); int8_t vf18(); struct class_14658f0c0 * ctor(); void vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658f0c0) == 408, "");

struct class_14658f0c0;
struct class_14658f190;

extern const uint8_t g_14658f0c0[];
extern const uint8_t g_14658f190[];

struct class_14658f0c0 *sub_1417f8560(void);

#ifdef __cplusplus
}
#endif
