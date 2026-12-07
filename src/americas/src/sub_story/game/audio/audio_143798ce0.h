#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143798ce0_32 s_140001550_32
#define s_143798ce0_33 s_140003a10_33
#define s_143798ce0_34 s_140003fc0_33
#define s_143798d60_32 s_140001550_32
#define s_143798d60_33 s_140003a10_33
#define s_143798d60_34 s_140003fc0_33

#define FD_SLOTS_class_14650bf90 FD_SLOTS_class_14650a740
struct class_14650bf90_vtbl { FD_SLOTS_class_14650bf90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650bf90_vtbl) == 80, "");
#define FD_FIELDS_class_14650bf90 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14650bf90 { union { struct class_14650bf90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650bf90 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650bf90) == 24, "");

struct class_14650bf90;

extern const uint8_t g_14650bf90[];

struct class_14650bf90 *sub_143798ce0(void);
void sub_143798d60(uint64_t a1, struct class_14650bf90 *a2);

#ifdef __cplusplus
}
#endif
