#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143799830_32 s_140001550_32
#define s_143799830_33 s_140003a10_33
#define s_143799830_34 s_140003fc0_33
#define s_1437998b0_32 s_140001550_32
#define s_1437998b0_33 s_140003a10_33
#define s_1437998b0_34 s_140003fc0_33

#define FD_SLOTS_class_14650bd10 FD_SLOTS_class_14650a740
struct class_14650bd10_vtbl { FD_SLOTS_class_14650bd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650bd10_vtbl) == 80, "");
#define FD_FIELDS_class_14650bd10 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14650bd10 { union { struct class_14650bd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650bd10 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650bd10) == 24, "");

struct class_14650bd10;

extern const uint8_t g_14650bd10[];

struct class_14650bd10 *sub_143799830(void);
void sub_1437998b0(uint64_t a1, struct class_14650bd10 *a2);

#ifdef __cplusplus
}
#endif
