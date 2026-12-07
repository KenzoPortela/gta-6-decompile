#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"

#define FD_SLOTS_class_1466c1a00 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132; \
    fn_t vf133; \
    fn_t vf134; \
    fn_t vf135; \
    fn_t vf136; \
    fn_t vf137; \
    fn_t vf138; \
    fn_t vf139; \
    fn_t vf140;
struct class_1466c1a00_vtbl { FD_SLOTS_class_1466c1a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466c1a00_vtbl) == 1128, "");
#define FD_FIELDS_class_1466c1a00 FD_FIELDS_class_1463fa7c0
struct class_1466c1a00 { union { struct class_1466c1a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466c1a00 
#ifdef __cplusplus
struct class_1466c1a00 * ctor(struct s_140fdecc0_1 *a2); struct class_1466c1a00 * ctor_2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466c1a00) == 2936, "");
#define s_140216050_32 class_146628a10

struct class_1466c1a00;

struct class_1466c1a00 *sub_140216050(struct class_1466c1a00 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
