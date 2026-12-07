#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#define s_142316600_0 s_14052fd40_0
#define s_142316690_0 s_14052fd40_0
#define s_142316600_32 s_14052fd70_32
#define s_142316690_32 s_14052fd70_32
#define s_1423164d0_0 s_140218690_34
#define s_1423164d0_1 s_1400535c0_34

#define FD_SLOTS_class_1461acf90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461acf90_vtbl { FD_SLOTS_class_1461acf90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461acf90_vtbl) == 64, "");
#define FD_SLOTS_class_1461acfd0 FD_SLOTS_class_1461acb70
struct class_1461acfd0_vtbl { FD_SLOTS_class_1461acfd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461acfd0_vtbl) == 64, "");
#define FD_SLOTS_class_1461ad200 FD_SLOTS_class_1461ad100
struct class_1461ad200_vtbl { FD_SLOTS_class_1461ad200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad200_vtbl) == 64, "");
#define FD_FIELDS_class_1461acf90 \
    uint8_t _pad_0x8[128]; \
    uint64_t f0x88_64;
struct class_1461acf90 { union { struct class_1461acf90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461acf90 
#ifdef __cplusplus
struct class_1461acf90 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461acf90) == 144, "");
#define FD_FIELDS_class_1461acfd0 FD_FIELDS_class_1461acb70 \
    uint64_t f0x10_64;
struct class_1461acfd0 { union { struct class_1461acfd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461acfd0 
#ifdef __cplusplus
struct class_1461acfd0 * ctor(uint32_t a2, uint64_t a3); struct class_1461acfd0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461acfd0) == 24, "");
#define FD_FIELDS_class_1461ad200 FD_FIELDS_class_1461ad100
struct class_1461ad200 { union { struct class_1461ad200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad200 
#ifdef __cplusplus
struct class_1461ad200 * ctor(uint32_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad200) == 156, "");
#define s_142316530_1 class_1461acf90

struct class_1461ac360;
struct class_1461acf90;
struct class_1461acfd0;
struct class_1461ad200;
struct class_14658ff50;
struct s_140218690_34;

extern const uint8_t g_1461acfd0[];
extern const uint8_t g_1461ad200[];

int32_t sub_1423164d0(struct s_1423164d0_0 *a1, struct class_1461acf90 *a2);
void sub_142316520(void *a1);
int32_t sub_142316530(struct class_1461ac360 *a1, struct class_1461acf90 *a2);
void sub_142316600(struct class_14658ff50 *a1, struct class_14658ff50 *a2, void *a3);
int32_t sub_142316690(struct class_14658ff50 *a1, uint64_t a2);
int8_t class_1461acfd0__vf0(uint64_t a1, void *a2);
void *class_1461acfd0__vf1(uint64_t a1, void *a2);
void sub_1423167f0(void *a1);

#ifdef __cplusplus
}
#endif
