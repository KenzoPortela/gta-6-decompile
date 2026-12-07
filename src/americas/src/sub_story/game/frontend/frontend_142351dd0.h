#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"

#define FD_SLOTS_class_1461b30b0 FD_SLOTS_class_1461a9390 \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32;
struct class_1461b30b0_vtbl { FD_SLOTS_class_1461b30b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b30b0_vtbl) == 264, "");
#define FD_SLOTS_class_1461bc990 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461bc990_vtbl { FD_SLOTS_class_1461bc990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc990_vtbl) == 64, "");
#define FD_FIELDS_class_1461b30b0 FD_FIELDS_class_1461a9390 \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1461b30b0 { union { struct class_1461b30b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b30b0 
#ifdef __cplusplus
struct class_1461b30b0 * ctor(); struct class_1461b30b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b30b0) == 48, "");
#define FD_FIELDS_class_1461bc990 \
    uint8_t _pad_0x8[64];
struct class_1461bc990 { union { struct class_1461bc990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc990 
#ifdef __cplusplus
struct class_1461bc990 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc990) == 72, "");

struct class_1461a9390;
struct class_1461b30b0;
struct class_1461bc990;
struct class_14659e650;

extern const uint8_t g_1461b30b0[];
extern const uint8_t g_1461bc990[];
extern uint64_t g_146862228;
extern uint32_t g_146862238;

struct class_1461bc990 *sub_142351dd0(void);
void sub_142351e20(uint64_t a1, struct class_1461bc990 *a2);
int8_t class_1461b30b0__vf1(uint64_t a1, void *a2);
void *class_1461b30b0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1461b30b0__vf29(void);
void sub_142351f20(void *a1);
void sub_142351f30(struct class_1461a9390 *a1);

#ifdef __cplusplus
}
#endif
