#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

#define FD_SLOTS_class_1465a5220 FD_SLOTS_class_1465f5630 \
    fn_t vf148;
struct class_1465a5220_vtbl { FD_SLOTS_class_1465a5220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a5220_vtbl) == 1192, "");
#define FD_SLOTS_class_1465a4880 FD_SLOTS_class_1465a5220 \
    fn_t vf149; \
    fn_t vf150; \
    fn_t vf151; \
    fn_t vf152; \
    fn_t vf153; \
    fn_t vf154; \
    fn_t vf155; \
    fn_t vf156; \
    fn_t vf157;
struct class_1465a4880_vtbl { FD_SLOTS_class_1465a4880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4880_vtbl) == 1264, "");
#define FD_FIELDS_class_1465a5220 FD_FIELDS_class_1465f5630
struct class_1465a5220 { union { struct class_1465a5220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a5220 
#ifdef __cplusplus
struct class_1465a5220 * ctor(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a5220) == 2936, "");
#define FD_FIELDS_class_1465a4880 FD_FIELDS_class_1465a5220
struct class_1465a4880 { union { struct class_1465a4880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a4880 
#ifdef __cplusplus
float vf151(); float vf152(); int32_t vf153(); int32_t vf154(); int32_t vf27(int32_t a2, uint32_t a3); int32_t vf29(); int8_t vf155(void *a2); int8_t vf156(); int8_t vf21(); struct class_1465a4880 * ctor(); struct class_1465a4880 * ctor_2(void *a2); struct class_1465a4880 * deleting_dtor(uint32_t a2); uint64_t vf31(); void * vf149(); void * vf150(); void vf157();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4880) == 2936, "");
#define s_1440d7fd0_32 class_146628a10

struct class_1465a4880;

extern const uint8_t g_1465a4880[];

struct class_1465a4880 *class_1465a4880__vf4(void);

#ifdef __cplusplus
}
#endif
