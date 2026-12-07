#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_144dc9cb0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

#define FD_SLOTS_class_1466cfc30 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132; \
    fn_t vf133; \
    fn_t vf134; \
    fn_t vf135; \
    fn_t vf136; \
    fn_t vf137; \
    fn_t vf138; \
    fn_t vf139; \
    fn_t vf140; \
    fn_t vf141; \
    fn_t vf142; \
    fn_t vf143; \
    fn_t vf144; \
    fn_t vf145; \
    fn_t vf146;
struct class_1466cfc30_vtbl { FD_SLOTS_class_1466cfc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cfc30_vtbl) == 1176, "");
#define FD_FIELDS_class_1466cfc30 FD_FIELDS_class_1463fa7c0
struct class_1466cfc30 { union { struct class_1466cfc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cfc30 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf141(); int32_t vf27(int32_t a2, uint64_t a3); int32_t vf28(); int32_t vf29(); int8_t vf138(); int8_t vf142(); struct class_1466cfc30 * ctor(); struct class_1466cfc30 * deleting_dtor(uint32_t a2); uint64_t vf140(); uint64_t vf144(); uint64_t vf31(); void * vf146(); void vf132(uint8_t a2); void vf133(float a2); void vf134(uint8_t a2); void vf143(uint8_t a2); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cfc30) == 2936, "");
struct s_141420980_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420980_1) == 72, "");

struct s_141420980_1;
struct s_140015390_0;

__regs_t sub_141420980(struct s_144dc9cb0_0 *a1, struct s_141420980_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
