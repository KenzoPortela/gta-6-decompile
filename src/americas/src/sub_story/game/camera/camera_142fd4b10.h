#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757a0.h"

#define FD_SLOTS_class_1463b6740 FD_SLOTS_class_1463b0720
struct class_1463b6740_vtbl { FD_SLOTS_class_1463b6740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6740_vtbl) == 88, "");
#define FD_FIELDS_class_1463b6740 FD_FIELDS_class_1463b0720 \
    uint8_t _pad_0x55[3]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_1463b6740 { union { struct class_1463b6740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6740 
#ifdef __cplusplus
struct class_1463b6740 * deleting_dtor(uint32_t a2); void * vf5(uint64_t a2, void *a3, uint64_t a4, uint64_t a5); void vf4(struct s_141233b40_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6740) == 96, "");

struct class_1463b6740;

extern const uint8_t g_1463b6740[];

struct class_1463b6740 *sub_142fd4b10(void);
void sub_142fd4b50(uint64_t a1, struct class_1463b6740 *a2);

#ifdef __cplusplus
}
#endif
