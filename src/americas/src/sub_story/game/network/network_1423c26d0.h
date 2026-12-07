#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"

#define FD_SLOTS_class_1461ca7e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461ca7e0_vtbl { FD_SLOTS_class_1461ca7e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca7e0_vtbl) == 64, "");
#define FD_FIELDS_class_1461ca7e0 FD_FIELDS_class_1461ca380 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1461ca7e0 { union { struct class_1461ca7e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca7e0 
#ifdef __cplusplus
struct class_1461ca7e0 * ctor(uint32_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca7e0) == 24, "");

struct class_1461ca7e0;

extern const uint8_t g_1461ca7e0[];


#ifdef __cplusplus
}
#endif
