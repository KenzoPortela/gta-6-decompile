#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464947a0 FD_SLOTS_class_146488ca0
struct class_1464947a0_vtbl { FD_SLOTS_class_1464947a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464947a0_vtbl) == 1304, "");
#define FD_FIELDS_class_1464947a0 FD_FIELDS_class_146488ca0
struct class_1464947a0 { union { struct class_1464947a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464947a0 
#ifdef __cplusplus
int32_t vf149(); struct class_1464947a0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_1464947a0 * deleting_dtor(uint32_t a2); uint64_t vf162(); uint64_t vf47(); void * vf150(void *a2, void *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464947a0) == 172232, "");
#define s_143693010_32 class_146628a10

struct class_1464947a0;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464947a0 *sub_143693010(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
