#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"

#define FD_SLOTS_class_1466503a0 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132; \
    fn_t vf133; \
    fn_t vf134; \
    fn_t vf135__purecall; \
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
    fn_t vf146; \
    fn_t vf147; \
    fn_t vf148; \
    fn_t vf149; \
    fn_t vf150; \
    fn_t vf151; \
    fn_t vf152; \
    fn_t vf153; \
    fn_t vf154; \
    fn_t vf155; \
    fn_t vf156; \
    fn_t vf157; \
    fn_t vf158; \
    fn_t vf159; \
    fn_t vf160; \
    fn_t vf161; \
    fn_t vf162; \
    fn_t vf163; \
    fn_t vf164;
struct class_1466503a0_vtbl { FD_SLOTS_class_1466503a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466503a0_vtbl) == 1320, "");
#define FD_FIELDS_class_1466503a0 FD_FIELDS_class_1463fa7c0 \
    uint8_t _pad_0xb78[16]; \
    union { uint32_t f0xb88_32; float f0xb88_f32; }; \
    uint8_t _pad_0xb8c[9]; \
    uint8_t f0xb95_8; \
    uint8_t f0xb96_8; \
    uint8_t f0xb97_8; \
    uint8_t f0xb98_8; \
    uint8_t f0xb99_8; \
    uint8_t f0xb9a_8; \
    uint8_t f0xb9b_8; \
    uint8_t f0xb9c_8; \
    uint8_t f0xb9d_8;
struct class_1466503a0 { union { struct class_1466503a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466503a0 
#ifdef __cplusplus
float class_1463ca1c0__vf150_off1(); int32_t class_1463ca1c0__vf13_off1(); int32_t class_1463ca1c0__vf27_off1(int32_t a2, uint32_t a3); int32_t class_1463ca1c0__vf28_off1(); int32_t class_1463ca1c0__vf29_off1(); struct class_1466503a0 * class_1463ca1c0__deleting_dtor(uint32_t a2); struct class_1466503a0 * ctor(); struct s_14004d0d0_32 * class_1463ca1c0__vf133_off1(struct s_14002ff10_1 *a2); uint64_t class_1463ca1c0__vf12_off1(struct s_1400554e0_0 *a2); uint64_t class_1463ca1c0__vf31_off1(); uint64_t sub_1405286a0(); uint64_t sub_140d9a740(void *a2); uint64_t sub_1430c0a70(); void * sub_145930840(); void class_1463ca1c0__vf126_off1(); void class_1463ca1c0__vf15_off1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466503a0) == 2974, "");
#define s_140070400_32 class_1462e6510
#define s_140070400_0 class_1463c1270

struct class_1466503a0;

void sub_140070400(struct class_1466503a0 *a1);

#ifdef __cplusplus
}
#endif
