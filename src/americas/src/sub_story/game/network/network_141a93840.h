#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_1445ff1b0.h"

#define FD_SLOTS_class_1465bfc30 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465bfc30_vtbl { FD_SLOTS_class_1465bfc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bfc30_vtbl) == 112, "");
#define FD_SLOTS_class_1465c0900 FD_SLOTS_class_1465bfc30
struct class_1465c0900_vtbl { FD_SLOTS_class_1465c0900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0900_vtbl) == 112, "");
#define FD_SLOTS_class_146650190 FD_SLOTS_class_146647d20
struct class_146650190_vtbl { FD_SLOTS_class_146650190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650190_vtbl) == 32, "");
#define FD_FIELDS_class_1465bfc30 FD_FIELDS_class_1466c7160
struct class_1465bfc30 { union { struct class_1465bfc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bfc30 
#ifdef __cplusplus
struct class_1465bfc30 * ctor(struct class_146650190 *a2); struct class_1465bfc30 * deleting_dtor(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor_2(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bfc30) == 1640, "");
#define FD_FIELDS_class_1465c0900 FD_FIELDS_class_1465bfc30
struct class_1465c0900 { union { struct class_1465c0900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0900 
#ifdef __cplusplus
struct class_1465c0900 * ctor(struct class_146650190 *a2); struct class_1465c0900 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0900) == 1640, "");
#define FD_FIELDS_class_146650190 FD_FIELDS_class_146647d20
struct class_146650190 { union { struct class_146650190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650190 
#ifdef __cplusplus
struct class_1465c0900 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146650190) == 64, "");
#define s_141a93840_32 class_146628a10

struct class_1465bfc30;
struct class_1465c0900;
struct class_146650190;

extern const uint8_t g_1465bfc30[];
extern const uint8_t g_1465c0900[];


#ifdef __cplusplus
}
#endif
