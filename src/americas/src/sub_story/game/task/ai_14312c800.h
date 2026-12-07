#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

#define FD_SLOTS_class_1463cdf10 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1463cdf10_vtbl { FD_SLOTS_class_1463cdf10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdf10_vtbl) == 128, "");
#define FD_SLOTS_class_1463ce620 FD_SLOTS_class_1463cdf10
struct class_1463ce620_vtbl { FD_SLOTS_class_1463ce620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce620_vtbl) == 128, "");
#define FD_FIELDS_class_1463cdf10 FD_FIELDS_class_14671af50
struct class_1463cdf10 { union { struct class_1463cdf10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cdf10 
#ifdef __cplusplus
struct class_1463cdf10 * ctor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdf10) == 48, "");
#define FD_FIELDS_class_1463ce620 FD_FIELDS_class_1463cdf10
struct class_1463ce620 { union { struct class_1463ce620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce620 
#ifdef __cplusplus
int8_t vf8(); uint64_t vf9(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce620) == 48, "");

struct class_1463ce620;

extern const uint8_t g_1463ce620[];

struct class_1463ce620 *sub_14312c800(uint64_t a1);
struct class_1463ce620 *sub_14312c840(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
