#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

#define FD_SLOTS_class_146710950 FD_SLOTS_class_14671af50 \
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
    fn_t vf17;
struct class_146710950_vtbl { FD_SLOTS_class_146710950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146710950_vtbl) == 144, "");
#define FD_FIELDS_class_146710950 FD_FIELDS_class_14671af50
struct class_146710950 { union { struct class_146710950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146710950 
#ifdef __cplusplus
void vf16(struct s_1400699b0_34 *a2, uint32_t a3); void vf17(struct s_14148cf00_2 *a2, uint32_t a3); void vf3(struct s_1400535c0_34 *a2, uint8_t a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146710950) == 48, "");

struct class_146710950;

extern const uint8_t g_146710950[];

struct class_146710950 *sub_144c7ada0(uint64_t a1);
struct class_146710950 *sub_144c7ade0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
