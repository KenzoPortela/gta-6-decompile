#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#define s_1406c54f0_32 s_140003fc0_36
#define s_1406c54f0_33 s_14034c5f0_0

#define FD_SLOTS_class_1461fc3a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_1461fc3a0_vtbl { FD_SLOTS_class_1461fc3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc3a0_vtbl) == 24, "");
#define FD_FIELDS_class_1461fc3a0 FD_FIELDS_class_14655e4e0
struct class_1461fc3a0 { union { struct class_1461fc3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc3a0 
#ifdef __cplusplus
struct class_1461fc3a0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc3a0) == 44, "");

struct class_1461fc3a0;

extern const uint8_t g_1461fc3a0[];
extern uint64_t g_1476472d0;


#ifdef __cplusplus
}
#endif
