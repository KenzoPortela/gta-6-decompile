#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#define s_141e28260_1 s_14154ffd0_1

#define FD_SLOTS_class_14652d7a0 FD_SLOTS_class_14652d750
struct class_14652d7a0_vtbl { FD_SLOTS_class_14652d7a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d7a0_vtbl) == 80, "");
#define FD_FIELDS_class_14652d7a0 FD_FIELDS_class_14652d750 \
    uint8_t _pad_0x74[4]; \
    union { uint32_t f0x78_32; float f0x78_f32; }; \
    union { uint32_t f0x7c_32; float f0x7c_f32; }; \
    union { uint32_t f0x80_32; float f0x80_f32; }; \
    union { uint32_t f0x84_32; float f0x84_f32; }; \
    uint8_t f0x88_8; \
    uint8_t _pad_0x89[7];
struct class_14652d7a0 { union { struct class_14652d7a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652d7a0 
#ifdef __cplusplus
int32_t vf2(struct s_14154ffd0_1 *a2); int8_t vf3(struct s_14154ffd0_1 *a2); struct class_14652d7a0 * ctor(); struct class_14652d7a0 * deleting_dtor(uint32_t a2); uint64_t vf7(struct s_143b7a550_1 *a2); uint64_t vf8(void *a2, struct s_140014c60_34 *a3, struct s_143b7a620_3 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652d7a0) == 144, "");

struct class_14652d7a0;
struct s_14154ffd0_1;


#ifdef __cplusplus
}
#endif
