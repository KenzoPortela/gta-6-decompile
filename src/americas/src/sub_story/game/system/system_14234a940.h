#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b4060 FD_SLOTS_class_1461a9ca0
struct class_1461b4060_vtbl { FD_SLOTS_class_1461b4060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4060_vtbl) == 152, "");
#define FD_FIELDS_class_1461b4060 FD_FIELDS_class_1461a9ca0 \
    uint8_t _pad_0x88[160]; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32;
struct class_1461b4060 { union { struct class_1461b4060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b4060 
#ifdef __cplusplus
struct class_1461b4060 * ctor(); struct class_1461b4060 * deleting_dtor(uint32_t a2); uint64_t vf8(struct class_1463178b0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4060) == 304, "");

struct class_1461b4060;

extern const uint8_t g_1461b4060[];
extern const uint8_t g_1461b40f8[];
extern const uint8_t g_1461b4108[];
extern const uint8_t g_1461b4118[];
extern const uint8_t g_1461b4128[];
extern const uint8_t g_1461b4138[];

struct class_1461b4060 *sub_14234a940(void);
void sub_14234a970(uint64_t a1, struct class_1461b4060 *a2);
uint64_t sub_14234aa30(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
