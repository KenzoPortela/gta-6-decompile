#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"

#define FD_SLOTS_class_146727bf0 FD_SLOTS_class_1467282b0
struct class_146727bf0_vtbl { FD_SLOTS_class_146727bf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146727bf0_vtbl) == 128, "");
#define FD_SLOTS_class_146727cd0 FD_SLOTS_class_14663e7d0
struct class_146727cd0_vtbl { FD_SLOTS_class_146727cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146727cd0_vtbl) == 224, "");
#define FD_SLOTS_class_1467305e0 FD_SLOTS_class_146639ac0
struct class_1467305e0_vtbl { FD_SLOTS_class_1467305e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467305e0_vtbl) == 8, "");
#define FD_FIELDS_class_146727bf0 FD_FIELDS_class_1467282b0 \
    union { uint64_t f0xf8_64; struct class_1467305e0 *f0xf8_p; };
struct class_146727bf0 { union { struct class_146727bf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146727bf0 
#ifdef __cplusplus
struct class_146727bf0 * ctor(struct class_14663eae8 *a2); struct class_146727bf0 * vf2(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146727bf0) == 256, "");
#define FD_FIELDS_class_146727cd0 FD_FIELDS_class_14663e7d0
struct class_146727cd0 { union { struct class_146727cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146727cd0 
#ifdef __cplusplus
struct class_146727cd0 * ctor(struct class_146727db0 *a2); uint64_t vf26(struct s_141127f20_0 *a2); void vf12(struct s_14041fc70_0 *a2, void *a3, struct s_1401a0620_0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146727cd0) == 216, "");
#define FD_FIELDS_class_1467305e0 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    union { uint64_t f0x18_64; struct class_146727bf0 *f0x18_p; };
struct class_1467305e0 { union { struct class_1467305e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467305e0 
#ifdef __cplusplus
struct class_1467305e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467305e0) == 32, "");
#define s_141a8d550_1 class_14663eae8
#define s_141a8d660_1 class_14663eae8

struct class_146727bf0;
struct class_146727cd0;
struct class_146727db0;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_141a8d550_1 class_14663eae8
struct class_14663eae8;
#define s_141a8d660_1 class_14663eae8
struct class_14663eae8;

extern const uint8_t g_146727bf0[];
extern const uint8_t g_146727cd0[];
extern const uint8_t g_146727db0[];
extern const uint8_t g_146727e18[];
extern const uint8_t g_1467305e0[];

void *sub_141a8d550(void *a1, struct s_141a8d550_1 *a2);

#ifdef __cplusplus
}
#endif
