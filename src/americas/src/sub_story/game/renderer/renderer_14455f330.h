#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_14455f330_3 s_140181fb0_3
#define s_14455f4c0_0 s_140060340_1
#define s_14455f4c0_32 s_140128470_33
#define s_14455f510_0 s_140060340_1
#define s_14455f510_2 s_14455edf0_2

#define FD_SLOTS_class_146632060 FD_SLOTS_class_146633fb0
struct class_146632060_vtbl { FD_SLOTS_class_146632060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146632060_vtbl) == 32, "");
#define FD_FIELDS_class_146632060 FD_FIELDS_class_146633fb0 \
    uint8_t _pad_0x60[32]; \
    uint32_t f0x80_32;
struct class_146632060 { union { struct class_146632060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146632060 
#ifdef __cplusplus
struct class_146632060 * ctor(uint64_t a2, uint32_t a3); struct class_146632060 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2, uint64_t a3, struct s_140096f50_41 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146632060) == 132, "");

struct class_146631f80;
struct class_146632060;
struct s_140181fb0_3;
struct s_140060340_1;
struct s_140060340_1;
struct s_14455edf0_2;

extern const uint8_t g_146632060[];
extern const uint8_t g_146633950[];

int8_t sub_14455f330(uint64_t a1, uint8_t a2, uint32_t a3, struct s_14455f330_3 *a4, uint64_t a5);
struct class_146631f80 *sub_14455f480(void *a1, uint32_t a2);
int32_t sub_14455f4c0(struct s_14455f4c0_0 *a1, uint64_t a2, void *a3);
void sub_14455f510(struct s_14455f510_0 *a1, uint64_t a2, struct s_14455f510_2 *a3);

#ifdef __cplusplus
}
#endif
