#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b6a70 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19__purecall;
struct class_1461b6a70_vtbl { FD_SLOTS_class_1461b6a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6a70_vtbl) == 160, "");
#define FD_SLOTS_class_1461bde90 FD_SLOTS_class_1461b6a70
struct class_1461bde90_vtbl { FD_SLOTS_class_1461bde90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bde90_vtbl) == 160, "");
#define FD_FIELDS_class_1461b6a70 FD_FIELDS_class_1461a9ca0
struct class_1461b6a70 { union { struct class_1461b6a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b6a70 
#ifdef __cplusplus
struct class_1461b6a70 * ctor(); uint64_t dtor(); uint64_t sub_1458c3d90(); uint64_t sub_1458c3d90(uint64_t x1); uint64_t vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6a70) == 136, "");
#define FD_FIELDS_class_1461bde90 FD_FIELDS_class_1461b6a70
struct class_1461bde90 { union { struct class_1461bde90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bde90 
#ifdef __cplusplus
struct class_1461bde90 * ctor(); struct class_1461bde90 * deleting_dtor(uint32_t a2); void vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bde90) == 136, "");

struct class_1461bde90;

extern const uint8_t g_1461bde90[];
extern const uint8_t g_1461bdf30[];
extern const uint8_t g_1461bdf40[];
extern const uint8_t g_1461bdf50[];
extern const uint8_t g_1461bdf60[];
extern const uint8_t g_1461bdf70[];

struct class_1461bde90 *sub_14233b4d0(void);
void sub_14233b500(uint64_t a1, struct class_1461bde90 *a2);

#ifdef __cplusplus
}
#endif
