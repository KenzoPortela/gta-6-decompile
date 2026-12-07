#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"

#define FD_SLOTS_class_1465c2430 FD_SLOTS_class_1465bbf80
struct class_1465c2430_vtbl { FD_SLOTS_class_1465c2430 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2430_vtbl) == 128, "");
#define FD_SLOTS_class_1465c2a70 FD_SLOTS_class_1465bb8e0
struct class_1465c2a70_vtbl { FD_SLOTS_class_1465c2a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2a70_vtbl) == 128, "");
#define FD_SLOTS_class_1465c2af0 FD_SLOTS_class_1465bd630
struct class_1465c2af0_vtbl { FD_SLOTS_class_1465c2af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2af0_vtbl) == 64, "");
#define FD_FIELDS_class_1465c2430 FD_FIELDS_class_1465bbf80
struct class_1465c2430 { union { struct class_1465c2430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c2430 
#ifdef __cplusplus
struct class_1465c2430 * ctor(uint32_t a2, void *a3, void *a4); struct class_1465c2430 * ctor_2(void *a2); struct class_1465c2430 * ctor_3(uint32_t a2, void *a3); struct class_1465c2430 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2430) == 65, "");
#define FD_FIELDS_class_1465c2a70 FD_FIELDS_class_1465bb8e0
struct class_1465c2a70 { union { struct class_1465c2a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c2a70 
#ifdef __cplusplus
struct class_1465c2a70 * ctor(uint32_t a2, uint64_t a3, void *a4); struct class_1465c2a70 * ctor_2(uint32_t a2, void *a3, void *a4); struct class_1465c2a70 * vf13(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2a70) == 2264, "");
#define FD_FIELDS_class_1465c2af0 FD_FIELDS_class_1465bd630
struct class_1465c2af0 { union { struct class_1465c2af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c2af0 
#ifdef __cplusplus
float vf1(); struct class_1465c2af0 * ctor(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2af0) == 49, "");
struct s_141b44560_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[19];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b44560_0) == 77, "");

struct class_1465bbe50;
struct class_1465bbed0;
struct class_1465bbf80;
struct class_1465bc000;
struct class_1465bd5f0;
struct class_1465bd670;
struct class_1465c2430;
struct class_1465c24f0;
struct class_1465c2a70;
struct class_1465c2af0;
struct s_141b44560_0;

extern const uint8_t g_1465bbe50[];
extern const uint8_t g_1465bbed0[];
extern const uint8_t g_1465bbf80[];
extern const uint8_t g_1465bc000[];
extern const uint8_t g_1465bd5f0[];
extern const uint8_t g_1465c2430[];
extern const uint8_t g_1465c24f0[];
extern const uint8_t g_1465c2a70[];
extern const uint8_t g_1465c2af0[];

struct s_141b44560_0 *sub_141b44560(struct s_141b44560_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
