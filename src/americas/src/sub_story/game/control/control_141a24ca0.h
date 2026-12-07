#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1440d7ed0.h"
#define s_141a24da0_32 s_1400016d0_33
#define s_141a24df0_33 s_140c2faa0_35

#define FD_SLOTS_class_1465a5750 FD_SLOTS_class_1465a5220 \
    fn_t vf149; \
    fn_t vf150; \
    fn_t vf151; \
    fn_t vf152; \
    fn_t vf153; \
    fn_t vf154;
struct class_1465a5750_vtbl { FD_SLOTS_class_1465a5750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a5750_vtbl) == 1240, "");
#define FD_FIELDS_class_1465a5750 FD_FIELDS_class_1465a5220
struct class_1465a5750 { union { struct class_1465a5750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a5750 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf29(); int8_t vf139(); int8_t vf149(); int8_t vf150(); struct class_1465a5750 * ctor(struct s_140001830_35 *a2); struct class_1465a5750 * deleting_dtor(uint32_t a2); struct class_1465a5750 * vf4(); uint64_t vf31(); void * vf154(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a5750) == 2936, "");
struct s_141a24df0_32 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a24df0_32) == 28272, "");
#define s_141a24da0_0 class_1463ca1c0

struct class_1465a5750;

void sub_141a24da0(struct class_1465a5750 *a1);
int32_t sub_141a24df0(uint32_t a1);

#ifdef __cplusplus
}
#endif
