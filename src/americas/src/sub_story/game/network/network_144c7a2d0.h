#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

#define FD_SLOTS_class_146703110 FD_SLOTS_class_14671af50 \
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
    fn_t vf15;
struct class_146703110_vtbl { FD_SLOTS_class_146703110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146703110_vtbl) == 128, "");
#define FD_FIELDS_class_146703110 FD_FIELDS_class_14671af50
struct class_146703110 { union { struct class_146703110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146703110 
#ifdef __cplusplus
struct class_146703110 * ctor(uint64_t a2); void vf13(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146703110) == 48, "");

struct class_146703110;

extern const uint8_t g_146703110[];

uint64_t sub_144c7a2d0(uint64_t a1);
struct class_146703110 *sub_144c7a300(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
