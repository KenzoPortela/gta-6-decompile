#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_1437954d0_32 s_140001550_32
#define s_1437954d0_33 s_140003a10_33
#define s_1437954d0_34 s_140003fc0_33

#define FD_SLOTS_class_14650ce00 FD_SLOTS_class_14650a740
struct class_14650ce00_vtbl { FD_SLOTS_class_14650ce00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ce00_vtbl) == 80, "");
#define FD_FIELDS_class_14650ce00 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14650ce00 { union { struct class_14650ce00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ce00 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ce00) == 24, "");

struct class_14650ce00;

extern const uint8_t g_14650ce00[];

struct class_14650ce00 *sub_1437954d0(void);

#ifdef __cplusplus
}
#endif
