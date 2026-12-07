#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_1412ff120.h"
#define s_1412ffd80_1 s_140066da0_32
#define s_1412ffd80_32 s_140150c90_32

#define FD_SLOTS_class_1465bad40 FD_SLOTS_class_1465bf760 \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17;
struct class_1465bad40_vtbl { FD_SLOTS_class_1465bad40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bad40_vtbl) == 144, "");
#define FD_FIELDS_class_1465bad40 FD_FIELDS_class_1465bf760
struct class_1465bad40 { union { struct class_1465bad40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bad40 
#ifdef __cplusplus
int8_t vf14(struct s_140066da0_32 *a2); int8_t vf15(struct s_140066da0_32 *a2); int8_t vf17(void *a2); struct class_1465bad40 * ctor(struct class_146647c50 *a2); struct class_1465bad40 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bad40) == 1640, "");

struct class_1465bad40;
struct s_140066da0_32;


#ifdef __cplusplus
}
#endif
