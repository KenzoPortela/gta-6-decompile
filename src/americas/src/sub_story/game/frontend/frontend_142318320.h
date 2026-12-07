#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#define s_142318320_0 s_14052fd40_0
#define s_142318320_32 s_14052fd70_32

#define FD_SLOTS_class_1461adad0 FD_SLOTS_class_1461ad520
struct class_1461adad0_vtbl { FD_SLOTS_class_1461adad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461adad0_vtbl) == 64, "");
#define FD_SLOTS_class_1461ace50 FD_SLOTS_class_1461adad0
struct class_1461ace50_vtbl { FD_SLOTS_class_1461ace50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ace50_vtbl) == 64, "");
#define FD_SLOTS_class_1461adb10 FD_SLOTS_class_1461ad520
struct class_1461adb10_vtbl { FD_SLOTS_class_1461adb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461adb10_vtbl) == 64, "");
#define FD_SLOTS_class_1461ace90 FD_SLOTS_class_1461adb10
struct class_1461ace90_vtbl { FD_SLOTS_class_1461ace90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ace90_vtbl) == 64, "");
#define FD_FIELDS_class_1461adad0 FD_FIELDS_class_1461ad520
struct class_1461adad0 { union { struct class_1461adad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461adad0 
#ifdef __cplusplus
struct class_1461adad0 * ctor(uint32_t a2, uint64_t a3); struct class_1461adad0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461adad0) == 16, "");
#define FD_FIELDS_class_1461ace50 FD_FIELDS_class_1461adad0
struct class_1461ace50 { union { struct class_1461ace50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ace50 
#ifdef __cplusplus
struct class_1461ace50 * ctor(uint32_t a2, void *a3); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ace50) == 16, "");
#define FD_FIELDS_class_1461adb10 FD_FIELDS_class_1461ad520 \
    uint8_t f0x10_8;
struct class_1461adb10 { union { struct class_1461adb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461adb10 
#ifdef __cplusplus
struct class_1461adb10 * ctor(uint32_t a2, uint64_t a3); struct class_1461adb10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461adb10) == 17, "");
#define FD_FIELDS_class_1461ace90 FD_FIELDS_class_1461adb10
struct class_1461ace90 { union { struct class_1461ace90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ace90 
#ifdef __cplusplus
struct class_1461ace90 * ctor(uint32_t a2, void *a3); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ace90) == 17, "");

struct class_1461ace50;
struct class_1461ace90;
struct class_1461adad0;
struct class_1461adb10;
struct s_14052fd40_0;

extern const uint8_t g_1461ace50[];
extern const uint8_t g_1461ace90[];
extern const uint8_t g_1461adad0[];
extern const uint8_t g_1461adb10[];

void sub_142318320(struct s_142318320_0 *a1, void *a2);
int8_t class_1461ace50__vf0(uint64_t a1, void *a2);
void *class_1461ace50__vf1(uint64_t a1, void *a2);
int32_t class_1461adad0__vf3(void);
void *class_1461adad0__vf1(uint64_t a1, void *a2);
void sub_142318520(void *a1);
void sub_142318530(void *a1);
int8_t class_1461adad0__vf0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
