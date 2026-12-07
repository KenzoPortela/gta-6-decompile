#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1462ee1b0 FD_SLOTS_class_146209118 \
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
struct class_1462ee1b0_vtbl { FD_SLOTS_class_1462ee1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ee1b0_vtbl) == 200, "");
#define FD_SLOTS_class_1462ee0e0 FD_SLOTS_class_1462ee1b0
struct class_1462ee0e0_vtbl { FD_SLOTS_class_1462ee0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ee0e0_vtbl) == 200, "");
#define FD_FIELDS_class_1462ee1b0 FD_FIELDS_class_146209118
struct class_1462ee1b0 { union { struct class_1462ee1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ee1b0 
#ifdef __cplusplus
struct class_1462ee1b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ee1b0) == 408, "");
#define FD_FIELDS_class_1462ee0e0 FD_FIELDS_class_1462ee1b0
struct class_1462ee0e0 { union { struct class_1462ee0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ee0e0 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462ee0e0 * ctor(); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ee0e0) == 408, "");

struct class_1462ee0e0;
struct class_1462ee1b0;

extern const uint8_t g_1462ee0e0[];
extern const uint8_t g_1462ee1b0[];

struct class_1462ee0e0 *sub_1427e53f0(void);
void sub_1427e5420(uint64_t a1, struct class_1462ee0e0 *a2);

#ifdef __cplusplus
}
#endif
