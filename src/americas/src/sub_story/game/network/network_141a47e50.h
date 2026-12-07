#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757a0.h"

#define FD_SLOTS_class_1463b0780 FD_SLOTS_class_1463b0720
struct class_1463b0780_vtbl { FD_SLOTS_class_1463b0780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0780_vtbl) == 88, "");
#define FD_FIELDS_class_1463b0780 FD_FIELDS_class_1463b0720 \
    uint8_t _pad_0x55[3]; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint8_t _pad_0x68[12]; \
    uint32_t f0x74_32;
struct class_1463b0780 { union { struct class_1463b0780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0780 
#ifdef __cplusplus
struct class_1463b0780 * ctor(); struct class_1463b0780 * deleting_dtor(uint32_t a2); uint64_t vf7(struct s_1412eb4f0_1 *a2); void vf5(struct s_1402018a0_1 *a2, struct s_142fd39b0_2 *a3, void *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0780) == 120, "");

struct class_1463b0780;

extern const uint8_t g_1463b0780[];

struct class_1463b0780 *sub_141a47e50(void);

#ifdef __cplusplus
}
#endif
