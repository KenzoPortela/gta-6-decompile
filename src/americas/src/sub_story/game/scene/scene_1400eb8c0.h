#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#define s_1400eb8c0_0 s_14004d0b0_0

#define FD_SLOTS_class_14669deb0 FD_SLOTS_class_1462feb60 \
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
    fn_t vf12;
struct class_14669deb0_vtbl { FD_SLOTS_class_14669deb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669deb0_vtbl) == 104, "");
#define FD_FIELDS_class_14669deb0 FD_FIELDS_class_1462feb60 \
    uint16_t f0x18_16;
struct class_14669deb0 { union { struct class_14669deb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669deb0 
#ifdef __cplusplus
struct class_14669deb0 * ctor(struct s_14019f9a0_0 *a2); uint64_t sub_144973130(void *a2); uint64_t sub_144974950(void *a2); void * vf11(void *a2); void * vf12(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669deb0) == 26, "");

struct class_14669deb0;

int16_t sub_1400eb8c0(struct class_14669deb0 *a1);

#ifdef __cplusplus
}
#endif
