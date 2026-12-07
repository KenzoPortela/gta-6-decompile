#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464d6d10 FD_SLOTS_class_146488ca0
struct class_1464d6d10_vtbl { FD_SLOTS_class_1464d6d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464d6d10_vtbl) == 1304, "");
#define FD_SLOTS_class_146664a30 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132;
struct class_146664a30_vtbl { FD_SLOTS_class_146664a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146664a30_vtbl) == 1064, "");
#define FD_FIELDS_class_1464d6d10 FD_FIELDS_class_146488ca0
struct class_1464d6d10 { union { struct class_1464d6d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464d6d10 
#ifdef __cplusplus
int32_t vf116(); struct class_1464d6d10 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, struct class_146664a30 *a4); uint64_t vf71(struct s_1401af510_1 *a2, void *a3); void vf46(); void vf63();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464d6d10) == 172232, "");
#define FD_FIELDS_class_146664a30 FD_FIELDS_class_1463fa7c0
struct class_146664a30 { union { struct class_146664a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146664a30 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int8_t sub_1446c24b0(uint128_t a2, uint128_t a3); struct class_146664a30 * ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7); struct class_146664a30 * ctor_2(); struct class_146664a30 * deleting_dtor(uint32_t a2); uint64_t vf117(); uint64_t vf31(); uint64_t vf95();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146664a30) == 2936, "");

struct class_1464d6d10;
struct class_146664a30;
struct s_1400beae0_2;
struct s_1404e9720_34;

extern const uint8_t g_1464d6d10[];


#ifdef __cplusplus
}
#endif
