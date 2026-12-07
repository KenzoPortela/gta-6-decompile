#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"

#define FD_SLOTS_class_14631cb10 FD_SLOTS_class_14630f060
struct class_14631cb10_vtbl { FD_SLOTS_class_14631cb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631cb10_vtbl) == 488, "");
#define FD_FIELDS_class_14631cb10 FD_FIELDS_class_14630f060 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint64_t f0x160_64;  \
            uint16_t f0x168_16; \
            uint16_t f0x16a_16; \
            uint8_t _pad_0x16c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x158[16]; \
            uint32_t f0x168_32; \
        }; \
    };
struct class_14631cb10 { union { struct class_14631cb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631cb10 
#ifdef __cplusplus
int32_t vf52(); struct class_14631cb10 * deleting_dtor(uint32_t a2); void sub_142a22e00(struct s_14052fd40_0 *a2, struct s_14052fd40_0 *a3, uint32_t a4); void vf16(struct s_141d578c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631cb10) == 368, "");

struct class_14631cb10;

extern const uint8_t g_14631cb10[];
extern const uint8_t g_14631ccf8[];
extern const uint8_t g_14631cd08[];
extern const uint8_t g_14631cd18[];
extern const uint8_t g_14631cd28[];
extern const uint8_t g_14631cd38[];

struct class_14631cb10 *sub_142a21860(void);
void sub_142a218f0(uint64_t a1, struct class_14631cb10 *a2);

#ifdef __cplusplus
}
#endif
