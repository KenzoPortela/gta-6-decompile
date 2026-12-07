#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"

#define FD_SLOTS_class_1461bc850 FD_SLOTS_class_1461b2890
struct class_1461bc850_vtbl { FD_SLOTS_class_1461bc850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc850_vtbl) == 248, "");
#define FD_SLOTS_class_1461bc950 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461bc950_vtbl { FD_SLOTS_class_1461bc950 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc950_vtbl) == 64, "");
#define FD_FIELDS_class_1461bc850 FD_FIELDS_class_1461b2890 \
    uint8_t _pad_0x87[25]; \
    uint64_t f0xa0_64; \
    uint8_t _pad_0xa8[2527]; \
    uint8_t f0xa87_8; \
    uint8_t _pad_0xa88[56]; \
    uint64_t f0xac0_64;
struct class_1461bc850 { union { struct class_1461bc850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc850 
#ifdef __cplusplus
int32_t vf13(struct s_140465aa0_0 *a2, uint32_t a3); int8_t vf9(); struct class_1461bc850 * ctor(); struct class_1461bc850 * deleting_dtor(uint32_t a2); void vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc850) == 2760, "");
#define FD_FIELDS_class_1461bc950 \
    uint8_t _pad_0x8[2776];
struct class_1461bc950 { union { struct class_1461bc950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc950 
#ifdef __cplusplus
struct class_1461bc950 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc950) == 2784, "");

struct class_1461bc950;

extern const uint8_t g_1461bc950[];

void sub_142351ff0(uint64_t a1, struct class_1461bc950 *a2);

#ifdef __cplusplus
}
#endif
