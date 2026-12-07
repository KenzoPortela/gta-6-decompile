#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_1437934a0_32 s_140001550_32
#define s_1437934a0_33 s_140003a10_33
#define s_1437934a0_34 s_140003fc0_33
#define s_1437934a0_35 s_140003a10_33

#define FD_SLOTS_class_14650d620 FD_SLOTS_class_14650a740
struct class_14650d620_vtbl { FD_SLOTS_class_14650d620 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d620_vtbl) == 80, "");
#define FD_FIELDS_class_14650d620 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14650d620 { union { struct class_14650d620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650d620 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2); struct class_14650d620 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650d620) == 24, "");

struct class_14650d620;

extern const uint8_t g_14650d620[];

struct class_14650d620 *sub_143793460(void);
void sub_143793490(uint64_t a1, struct class_14650d620 *a2);

#ifdef __cplusplus
}
#endif
