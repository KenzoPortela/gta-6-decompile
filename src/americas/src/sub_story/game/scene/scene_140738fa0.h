#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"

#define FD_SLOTS_class_1466c8350 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1466c8350_vtbl { FD_SLOTS_class_1466c8350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466c8350_vtbl) == 56, "");
#define FD_FIELDS_class_1466c8350 FD_FIELDS_class_1465adf70
struct class_1466c8350 { union { struct class_1466c8350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466c8350 
#ifdef __cplusplus
struct class_1466c8350 * ctor(struct s_1411c5d30_1 *a2); struct class_1466c8350 * deleting_dtor(uint32_t a2); struct class_1466c83b0 * vf4(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466c8350) == 1640, "");
#define s_140738fa0_32 class_146628a10

struct class_1466c8430;

extern const uint8_t g_1466c8430[];
extern uint64_t g_14a02cf38;


#ifdef __cplusplus
}
#endif
