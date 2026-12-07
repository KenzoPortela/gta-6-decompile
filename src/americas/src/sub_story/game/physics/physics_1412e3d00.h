#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140e0ee90.h"
#include "americas/src/sub_story/game/audio/audio_140e0f220.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/physics/physics_1419860d0.h"
#define s_1412e42e0_0 s_14014ede0_33

#define FD_SLOTS_class_14667cb90 FD_SLOTS_class_14667cc00
struct class_14667cb90_vtbl { FD_SLOTS_class_14667cb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667cb90_vtbl) == 104, "");
#define FD_SLOTS_class_14667d150 FD_SLOTS_class_14667d1e0
struct class_14667d150_vtbl { FD_SLOTS_class_14667d150 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667d150_vtbl) == 144, "");
#define FD_SLOTS_class_14667d930 FD_SLOTS_class_14667d9c0
struct class_14667d930_vtbl { FD_SLOTS_class_14667d930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667d930_vtbl) == 144, "");
#define FD_SLOTS_class_14667dce0 FD_SLOTS_class_14667dd30
struct class_14667dce0_vtbl { FD_SLOTS_class_14667dce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667dce0_vtbl) == 80, "");
#define FD_FIELDS_class_14667cb90 FD_FIELDS_class_14667cc00
struct class_14667cb90 { union { struct class_14667cb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667cb90 
#ifdef __cplusplus
int32_t vf10(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); struct class_14667cb90 * deleting_dtor(uint32_t a2); uint64_t vf12(void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7); uint64_t vf5(); void vf11(); void vf8(float a2, void *a3, void *a4); void vf9(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667cb90) == 64, "");
#define FD_FIELDS_class_14667d150 FD_FIELDS_class_14667d1e0
struct class_14667d150 { union { struct class_14667d150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667d150 
#ifdef __cplusplus
struct class_14667d150 * deleting_dtor(uint32_t a2); uint64_t vf7(void *a2); void vf15(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667d150) == 104, "");
#define FD_FIELDS_class_14667d930 FD_FIELDS_class_14667d9c0
struct class_14667d930 { union { struct class_14667d930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667d930 
#ifdef __cplusplus
struct class_14667d930 * deleting_dtor(uint32_t a2); uint64_t vf13(uint64_t a2, struct s_1447dbe40_3 *a3, void *a4, uint64_t a5); void vf15(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667d930) == 104, "");
#define FD_FIELDS_class_14667dce0 FD_FIELDS_class_14667dd30 \
    uint64_t f0x48_64;
struct class_14667dce0 { union { struct class_14667dce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667dce0 
#ifdef __cplusplus
struct class_14667dce0 * deleting_dtor(uint32_t a2); uint64_t vf5(struct s_140118050_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667dce0) == 80, "");
#define s_1412e3ed0_0 class_14667f0c0

struct class_14667be30;
struct class_14667bf90;
struct class_14667d150;
struct class_14667d930;
struct class_14667dc90;
struct class_14667dce0;
struct class_14667de20;
struct class_14667f0c0;
struct s_14014ede0_33;

extern const uint8_t g_14667bf90[];
extern const uint8_t g_14667d1e0[];
extern const uint8_t g_14667d9c0[];
extern const uint8_t g_14667dc90[];
extern const uint8_t g_14667dd30[];
extern const uint8_t g_14667de20[];

void sub_1412e3ed0(struct class_14667f0c0 *a1);
struct class_14667de20 *sub_1412e3f00(struct class_14667de20 *a1, uint32_t a2);
void sub_1412e42e0(struct s_1412e42e0_0 *a1);

#ifdef __cplusplus
}
#endif
