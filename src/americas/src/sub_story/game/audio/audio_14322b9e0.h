#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140abe250.h"

#define FD_SLOTS_class_1463d9e10 FD_SLOTS_class_1463d9d00
struct class_1463d9e10_vtbl { FD_SLOTS_class_1463d9e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d9e10_vtbl) == 272, "");
#define FD_FIELDS_class_1463d9e10 FD_FIELDS_class_1463d9d00
struct class_1463d9e10 { union { struct class_1463d9e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d9e10 
#ifdef __cplusplus
int8_t vf23(); struct class_1463d9e10 * ctor(struct s_14322b9e0_1 *a2); struct class_1463d9e10 * deleting_dtor(uint64_t a2); void vf22();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d9e10) == 1640, "");
struct s_14322b9e0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[17];
    uint64_t f0x25_64;
    uint8_t _pad_0x2d[3];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14322b9e0_1) == 52, "");
#define s_14322baf0_32 class_146628a10

struct class_1463d9e10;
struct class_14659e650;
struct s_14322b9e0_1;

extern const uint8_t g_1463d9e10[];
extern const uint8_t g_1463dacc0[];
extern const uint8_t g_146640648[];

struct class_14659e650 *class_146640048__vf1(void);
struct class_14659e650 *sub_14322bae0(void);

#ifdef __cplusplus
}
#endif
