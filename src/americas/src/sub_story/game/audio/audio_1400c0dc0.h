#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_14655f210 FD_SLOTS_class_1466807f0 \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12; \
    fn_t vf13;
struct class_14655f210_vtbl { FD_SLOTS_class_14655f210 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f210_vtbl) == 112, "");
#define FD_SLOTS_class_14655f2f0 FD_SLOTS_class_14655f210
struct class_14655f2f0_vtbl { FD_SLOTS_class_14655f2f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f2f0_vtbl) == 112, "");
#define FD_FIELDS_class_14655f210 FD_FIELDS_class_1466807f0
struct class_14655f210 { union { struct class_14655f210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f210 
#ifdef __cplusplus
struct class_14655f210 * ctor(void *a2); struct class_14655f210 * ctor_2(struct class_14655f210 *a2); struct class_14655f210 * ctor_4(uint32_t a2); void ctor_3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f210) == 408, "");
#define FD_FIELDS_class_14655f2f0 FD_FIELDS_class_14655f210
struct class_14655f2f0 { union { struct class_14655f2f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f2f0 
#ifdef __cplusplus
int32_t vf10(fn_t a2, uint64_t a3, uint8_t a4); int32_t vf13(); int32_t vf8(uint32_t a2, uint32_t a3); int32_t vf9(uint32_t a2, uint32_t a3); int8_t vf5(); struct class_14655f2f0 * ctor(void *a2); struct class_14655f2f0 * ctor_2(); struct class_14655f2f0 * deleting_dtor(uint32_t a2); struct class_14655f2f0 * vf3(); uint64_t vf2(); void dtor(); void vf12(); void vf7(struct s_140075a70_38 *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f2f0) == 408, "");

struct class_14655f210;
struct class_14655f280;
struct class_14655f2f0;

extern const uint8_t g_14655f210[];
extern const uint8_t g_14655f280[];
extern const uint8_t g_14655f2f0[];

struct class_14655f280 *sub_1400c0e00(void *a1, struct class_14655f280 *a2);

#ifdef __cplusplus
}
#endif
