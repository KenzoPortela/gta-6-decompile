#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#define s_14192a9a0_2 s_1400016d0_33
#define s_14192a9f0_2 s_14002fc40_0
#define s_14192a9f0_16 s_14004cfa0_32
#define s_14192aa60_0 s_14004e970_0
#define s_14192a9f0_32 s_14004d0b0_0
#define s_14192aa60_34 s_14000bb40_32

#define FD_SLOTS_class_1463cb4d0 FD_SLOTS_class_1463c9b40
struct class_1463cb4d0_vtbl { FD_SLOTS_class_1463cb4d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb4d0_vtbl) == 56, "");
#define FD_FIELDS_class_1463cb4d0 FD_FIELDS_class_1463c9b40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1d[3]; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1d[7]; \
            uint32_t f0x24_32; \
        }; \
    };
struct class_1463cb4d0 { union { struct class_1463cb4d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb4d0 
#ifdef __cplusplus
struct class_1463cb4d0 * ctor(void *a2, void *a3); struct class_1463cb4d0 * vf3(uint32_t a2); void ctor_2(); void vf5(struct s_141b416f0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb4d0) == 40, "");
struct s_14192aa60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192aa60_33) == 16, "");
#define s_14192a9a0_0 class_146400d50
#define s_14192a9f0_0 class_146400d50
#define s_14192aa60_32 class_146628a10

struct class_1463cb4d0;
#define s_14004d030_0 class_146400d50
struct class_146400d50;
#define s_14192a9a0_0 class_146400d50
struct class_146400d50;
struct s_1400016d0_33;
#define s_14192a9f0_0 class_146400d50
struct class_146400d50;
struct s_14002fc40_0;
struct s_14004e970_0;

extern const uint8_t g_1463cb4d0[];

void sub_14192a9a0(struct s_14192a9a0_0 *a1, uint32_t a2, struct s_14192a9a0_2 *a3);
void sub_14192a9f0(struct s_14192a9f0_0 *a1, uint32_t a2, struct s_14192a9f0_2 *a3);
void sub_14192aa50(struct s_14192aa60_0 *a1, uint32_t a2, struct s_14004d030_0 *a3);
void sub_14192aa60(struct s_14192aa60_0 *a1, uint32_t a2, struct s_14004d030_0 *a3);

#ifdef __cplusplus
}
#endif
