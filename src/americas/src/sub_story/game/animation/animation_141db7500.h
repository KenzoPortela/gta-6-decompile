#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141db7500_32 s_140096f50_41

#define FD_SLOTS_class_1462e7bd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1462e7bd0_vtbl { FD_SLOTS_class_1462e7bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e7bd0_vtbl) == 48, "");
#define FD_FIELDS_class_1462e7bd0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[40]; \
    uint64_t f0x38_64;
struct class_1462e7bd0 { union { struct class_1462e7bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e7bd0 
#ifdef __cplusplus
struct class_1462e7bd0 * sub_14274ba30(struct class_1462e7bd0 *a2); uint64_t sub_141db7500(uint32_t a2); uint64_t vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462e7bd0) == 64, "");

struct class_1462e7bd0;

extern uint8_t g_1477e6f20[];
extern uint32_t g_1477e6f24;
extern uint64_t g_1477e6f28;


#ifdef __cplusplus
}
#endif
