#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

#define FD_SLOTS_class_146715370 FD_SLOTS_class_14671af50 \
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
    fn_t vf20;
struct class_146715370_vtbl { FD_SLOTS_class_146715370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146715370_vtbl) == 168, "");
#define FD_FIELDS_class_146715370 FD_FIELDS_class_14671af50 \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[7];
struct class_146715370 { union { struct class_146715370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146715370 
#ifdef __cplusplus
int8_t vf13(); int8_t vf17(); struct class_146715370 * deleting_dtor(uint32_t a2); uint64_t vf8(struct s_1411f82c0_40 *a2); void vf18(struct s_1400699b0_34 *a2, uint32_t a3); void vf19(struct s_140657880_0 *a2, uint32_t a3); void vf20(void *a2, uint32_t a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146715370) == 72, "");

struct class_146715370;

extern const uint8_t g_146715370[];

struct class_146715370 *sub_144c438a0(uint64_t a1);
struct class_146715370 *sub_144c438f0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
