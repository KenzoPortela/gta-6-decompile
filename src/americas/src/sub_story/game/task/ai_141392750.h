#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141392990_1 s_1404e9720_34

#define FD_SLOTS_class_146408570 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132; \
    fn_t vf133;
struct class_146408570_vtbl { FD_SLOTS_class_146408570 } __attribute__((packed));
_Static_assert(sizeof(struct class_146408570_vtbl) == 1072, "");
#define FD_FIELDS_class_146408570 FD_FIELDS_class_1463fa7c0
struct class_146408570 { union { struct class_146408570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146408570 
#ifdef __cplusplus
float vf132(); int32_t vf28(); struct class_146408570 * ctor(struct s_1404e9720_34 *a2); uint64_t vf32(uint32_t a2, struct s_141187eb0_0 *a3); void dtor(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146408570) == 2936, "");
struct s_141392990_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[64];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint8_t f0xec_8;
    uint8_t f0xed_8;
    uint8_t f0xee_8;
    uint8_t f0xef_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392990_0) == 240, "");

struct class_146408570;
struct class_146408de0;
struct s_141392990_0;
struct s_1404e9720_34;

extern const uint8_t g_146408570[];
extern const uint8_t g_146408de0[];

struct s_141392990_0 *sub_141392990(struct s_141392990_0 *a1, struct s_141392990_1 *a2);

#ifdef __cplusplus
}
#endif
