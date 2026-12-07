#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142344250.h"
#define s_1411cf320_0 s_14050c330_0
#define s_1411cf3e0_32 s_14052fd40_0
#define s_1411cf300_32 s_140669d40_32
#define s_1411cf200_0 s_140090e10_37

#define FD_SLOTS_class_146317150 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146317150_vtbl { FD_SLOTS_class_146317150 } __attribute__((packed));
_Static_assert(sizeof(struct class_146317150_vtbl) == 48, "");
#define FD_SLOTS_class_1461bb740 FD_SLOTS_class_1461bb650 \
    fn_t vf20; \
    fn_t vf21;
struct class_1461bb740_vtbl { FD_SLOTS_class_1461bb740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb740_vtbl) == 176, "");
#define FD_FIELDS_class_146317150 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146317150 { union { struct class_146317150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146317150 
#ifdef __cplusplus
int8_t vf2(); struct class_146317150 * vf0(uint32_t a2); struct class_146317150 * vf1(); struct s_1403873b0_32 * vf3(struct s_1403873b0_32 *a2); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146317150) == 24, "");
#define FD_FIELDS_class_1461bb740 FD_FIELDS_class_1461bb650
struct class_1461bb740 { union { struct class_1461bb740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bb740 
#ifdef __cplusplus
struct class_1461bb740 * ctor(); uint64_t vf20(); uint64_t vf21(); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb740) == 136, "");
struct s_1411cf3e0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[10];
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf3e0_0) == 67, "");
#define s_1411cf130_0 class_1461b4dc0
#define s_1411cf1a0_0 class_1461b4dc0
#define s_1411cf1e0_0 class_1461b4dc0
#define s_1411cf300_0 class_1461b6df0

struct class_1461bb740;
struct class_146209ce0;
struct class_146317150;
#define s_1411cf130_0 class_1461b4dc0
struct class_1461b4dc0;
#define s_1411cf1a0_0 class_1461b4dc0
struct class_1461b4dc0;
#define s_1411cf1e0_0 class_1461b4dc0
struct class_1461b4dc0;
struct s_140090e10_37;
#define s_1411cf300_0 class_1461b6df0
struct class_1461b6df0;
struct s_14050c330_0;
struct s_1411cf3e0_0;

extern const uint8_t g_146317150[];

void sub_1411cf130(struct s_1411cf130_0 *a1);
void sub_1411cf1a0(struct s_1411cf1a0_0 *a1);
void sub_1411cf1e0(struct s_1411cf1e0_0 *a1, uint64_t a2);
void sub_1411cf200(struct s_1411cf200_0 *a1);
void *sub_1411cf280(struct s_1411cf320_0 *a1, void *a2);
uint64_t sub_1411cf2c0(struct s_1411cf320_0 *a1, void *a2, uint64_t a3);
uint64_t sub_1411cf2d0(struct s_1411cf320_0 *a1, void *a2, uint64_t a3);
uint64_t sub_1411cf2e0(struct s_1411cf320_0 *a1, void *a2, uint64_t a3);
void sub_1411cf300(struct s_1411cf300_0 *a1);
uint64_t sub_1411cf320(struct s_1411cf320_0 *a1, void *a2, uint64_t a3, void *a4);
int32_t sub_1411cf3e0(struct s_1411cf3e0_0 *a1, struct class_146209ce0 *a2);

#ifdef __cplusplus
}
#endif
