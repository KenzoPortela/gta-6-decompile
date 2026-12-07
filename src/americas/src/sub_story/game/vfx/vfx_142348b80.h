#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"

#define FD_SLOTS_class_1461b42b0 FD_SLOTS_class_1461b4740 \
    fn_t vf21; \
    fn_t vf22;
struct class_1461b42b0_vtbl { FD_SLOTS_class_1461b42b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b42b0_vtbl) == 184, "");
#define FD_SLOTS_class_1461bd3c0 FD_SLOTS_class_1461b42b0
struct class_1461bd3c0_vtbl { FD_SLOTS_class_1461bd3c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd3c0_vtbl) == 184, "");
#define FD_FIELDS_class_1461b42b0 FD_FIELDS_class_1461b4740
struct class_1461b42b0 { union { struct class_1461b42b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b42b0 
#ifdef __cplusplus
struct class_1461b42b0 * ctor(); struct class_1461b42b0 * deleting_dtor(uint32_t a2); struct class_1461bb460 * vf19(struct class_1461bb460 *a2); uint64_t vf14(); uint64_t vf15(); void sub_14234a580(); void vf16(void *a2); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b42b0) == 136, "");
#define FD_FIELDS_class_1461bd3c0 FD_FIELDS_class_1461b42b0
struct class_1461bd3c0 { union { struct class_1461bd3c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd3c0 
#ifdef __cplusplus
void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd3c0) == 136, "");

struct class_1461b42b0;
struct class_1461b4740;
struct class_1461bd3c0;

extern const uint8_t g_1461b42b0[];
extern const uint8_t g_1461b4368[];
extern const uint8_t g_1461b4378[];
extern const uint8_t g_1461b4388[];
extern const uint8_t g_1461b4398[];
extern const uint8_t g_1461b43a8[];
extern const uint8_t g_1461bd3c0[];

struct class_1461bd3c0 *sub_142348b80(void);
void sub_142348bf0(uint64_t a1, struct class_1461bd3c0 *a2);
uint64_t sub_142348c50(uint64_t a1, struct class_1461b4740 *a2);

#ifdef __cplusplus
}
#endif
