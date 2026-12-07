#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1440d7ed0.h"
#define s_1440d8640_32 s_1400016d0_33
#define s_1440d8690_32 s_1400016d0_33
#define s_1440d86e0_33 s_1400016d0_33
#define s_1440d87a0_32 s_1400016d0_33
#define s_1440d8810_0 s_14049c3c0_0
#define s_1440d82d0_32 s_140001550_32
#define s_1440d82d0_33 s_140003a10_33
#define s_1440d85e0_16 s_1403c7ca0_33
#define s_1440d85e0_32 s_140001440_32
#define s_1440d8640_33 s_1403c7ca0_33
#define s_1440d8850_32 s_140001550_32
#define s_1440d8850_33 s_140003a10_33
#define s_1440d8850_34 s_140003fc0_33

#define FD_SLOTS_class_1465a4d70 FD_SLOTS_class_1465a5220 \
    fn_t vf149;
struct class_1465a4d70_vtbl { FD_SLOTS_class_1465a4d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4d70_vtbl) == 1200, "");
#define FD_FIELDS_class_1465a4d70 FD_FIELDS_class_1465a5220
struct class_1465a4d70 { union { struct class_1465a4d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a4d70 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf29(); struct class_1465a4d70 * ctor(); struct class_1465a4d70 * ctor_2(void *a2); struct s_1403c7ca0_33 * vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4d70) == 2936, "");
#define s_1440d8620_0 class_1463ca1c0
#define s_1440d8640_0 class_1463ca1c0
#define s_1440d8690_0 class_1463ca1c0
#define s_1440d86e0_0 class_1463ca1c0
#define s_1440d87a0_0 class_1463ca1c0
#define s_1440d8460_32 class_146628a10
#define s_1440d86e0_32 class_146628a10
#define s_1440d89a0_32 class_146628a10

struct class_1465a4d70;
struct s_1403c7ca0_33;
struct s_14049c3c0_0;

extern const uint8_t g_1465a4d70[];

struct class_1465a4d70 *class_1465a4d70__vf4(void);
void sub_1440d8620(struct class_1465a4d70 *a1);
void sub_1440d8640(struct class_1465a4d70 *a1);
void sub_1440d8690(struct class_1465a4d70 *a1);
void sub_1440d86e0(struct class_1465a4d70 *a1);
void sub_1440d87a0(struct class_1465a4d70 *a1);
int8_t sub_1440d8810(struct s_1440d8810_0 *a1, void *a2);
struct class_1465a4d70 *sub_1440d89a0(void *a1);

#ifdef __cplusplus
}
#endif
